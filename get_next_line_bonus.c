/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_bonus.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bmichel- <bmichel-@student.42porto.co      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/17 14:46:21 by bmichel-          #+#    #+#             */
/*   Updated: 2025/10/19 15:05:46 by bmichel-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "get_next_line_bonus.h"

char	*ft_readfile(int fd, char *buffer)
{
	ssize_t	r_bytes;
	char	*tmp_buffer;

	r_bytes = 1;
	while (r_bytes != 0 && ft_strnchr(buffer, '\n') == -1)
	{
		tmp_buffer = malloc(BUFFER_SIZE + 1);
		if (!tmp_buffer)
			return (ft_free(&buffer));
		r_bytes = read(fd, tmp_buffer, BUFFER_SIZE);
		if (r_bytes < 0)
			return (ft_free(&buffer), ft_free(&tmp_buffer));
		if (r_bytes == 0)
		{
			ft_free(&tmp_buffer);
			break ;
		}
		tmp_buffer[r_bytes] = '\0';
		buffer = ft_join_and_free(buffer, tmp_buffer, r_bytes);
		if (!buffer)
			return (NULL);
	}
	return (buffer);
}

char	*ft_newline(char *buff)
{
	size_t	i;
	char	*str;

	i = 0;
	if (!buff || !buff[0])
		return (NULL);
	while (buff[i] && buff[i] != '\n')
		i++;
	if (buff[i] == '\n')
		i++;
	str = malloc(i + 1);
	if (!str)
		return (NULL);
	ft_memcpy(str, buff, i);
	str[i] = '\0';
	return (str);
}

char	*ft_rm_line(char *buff)
{
	size_t	i;
	size_t	j;
	char	*str;

	i = 0;
	j = 0;
	if (!buff)
		return (NULL);
	while (buff[i] && buff[i] != '\n')
		i++;
	if (buff[i] == '\n')
		i++;
	if (!buff[i])
		return (ft_free(&buff));
	str = malloc(ft_strlen(buff) - i + 1);
	if (!str)
		return (ft_free(&buff));
	while (buff[i])
		str[j++] = buff[i++];
	str[j] = '\0';
	ft_free(&buff);
	return (str);
}

char	*get_next_line(int fd)
{
	static char	*buff[4096];
	char		*str;

	if (fd < 0 || BUFFER_SIZE <= 0 || fd > 4096)
		return (ft_free(&buff[fd]));
	if (!buff[fd])
	{
		buff[fd] = malloc(1);
		if (!buff[fd])
			return (NULL);
		buff[fd][0] = '\0';
	}
	buff[fd] = ft_readfile(fd, buff[fd]);
	if (!buff[fd])
		return (ft_free(&buff[fd]));
	str = ft_newline(buff[fd]);
	buff[fd] = ft_rm_line(buff[fd]);
	if (!str)
	{
		ft_free(&buff[fd]);
		return (NULL);
	}
	return (str);
}
