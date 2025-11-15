/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_utils_bonus.c                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bmichel- <bmichel-@student.42porto.co      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/17 18:20:15 by bmichel-          #+#    #+#             */
/*   Updated: 2025/10/19 15:06:58 by bmichel-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "get_next_line_bonus.h"

char	*ft_free(char **str)
{
	if (str && *str)
	{
		free(*str);
		*str = NULL;
	}
	return (NULL);
}

int	ft_strnchr(char *str, int c)
{
	int	i;

	i = 0;
	if (!str)
		return (-1);
	while (str[i])
	{
		if (str[i] == c)
			return (i);
		i++;
	}
	return (-1);
}

size_t	ft_strlen(char *str)
{
	size_t	i;

	i = 0;
	if (!str)
		return (0);
	while (str[i])
		i++;
	return (i);
}

char	*ft_join_and_free(char *buffer, char *tmp_buffer, ssize_t r_bytes)
{
	size_t	old_len;
	char	*joined;

	old_len = ft_strlen(buffer);
	joined = malloc(old_len + r_bytes + 1);
	if (!joined)
		return (ft_free(&buffer), ft_free(&tmp_buffer));
	ft_memcpy(joined, buffer, old_len);
	ft_memcpy(joined + old_len, tmp_buffer, r_bytes + 1);
	ft_free(&buffer);
	ft_free(&tmp_buffer);
	return (joined);
}

void	*ft_memcpy(void *dst, const void *src, size_t n)
{
	unsigned char		*d;
	const unsigned char	*s;

	d = dst;
	s = src;
	while (n--)
		*d++ = *s++;
	return (dst);
}
