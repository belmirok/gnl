/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_bonus.h                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bmichel- <bmichel-@student.42porto.co      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/17 14:47:27 by bmichel-          #+#    #+#             */
/*   Updated: 2025/10/17 18:53:47 by bmichel-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#ifndef GET_NEXT_LINE_BONUS_H
# define GET_NEXT_LINE_BONUS_H

# ifndef BUFFER_SIZE
#  define BUFFER_SIZE 1
# endif

# include <stdio.h>
# include <stddef.h>
# include <unistd.h>
# include <stdlib.h>
# include <sys/types.h>
# include <fcntl.h>

char	*ft_readfile(int fd, char *buffer);
char	*ft_newline(char *str);
char	*ft_rm_line(char *str);
char	*get_next_line(int fd);
//utils
int		ft_strnchr(char *str, int c);
char	*ft_free(char **str);
size_t	ft_strlen(char *str);
void	*ft_memcpy(void *dst, const void *src, size_t n);
char	*ft_join_and_free(char *buffer, char *tmp_buffer, ssize_t r_bytes);

#endif
