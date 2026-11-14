/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gauch <gauch@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/11 15:43:12 by gauch             #+#    #+#             */
/*   Updated: 2026/11/14 18:08:27 by gauch            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

static char	*put_lstr_fd(int fd, int buffer_size)
{
	int			i;
	char		*buffer;
	static char	*stat;

	buffer = ft_calloc(sizeof(char), BUFFER_SIZE + 1);
	if (!buffer)
		return (NULL);
	i = 0;
	while (read(fd, buffer, BUFFER_SIZE))
	{
		i = 0;
		while (buffer[i])
			i++;
		stat = ft_strjoin(stat, buffer);
		buffer_size -= i;
	}
	return (stat);
}

char	*re_alloc(char *src, char *dst)
{
	int	i;

	i = 0;
	dst = malloc(sizeof(char) * (ft_strlen(src) + 1));
	while (src[i])
	{
		dst[i] = src[i];
		i++;
	}
	dst[i] = '\0';
	free (src);
	return (dst);
}

char	*get_next_line(int fd)
{
	static char	*stat;
	char		*line;
	char		*tmp;
	int			i;
	int			j;

	i = 0;
	j = 0;
	if (BUFFER_SIZE < 1)
		return (NULL);
	if (!stat)
		stat = put_lstr_fd(fd, BUFFER_SIZE);
	while (stat[i] && stat[i] != '\n')
		i++;
	if (stat[i] == '\n')
		i++;
	while (stat[j])
		j++;
	line = ft_substr(stat, 0, i);
	tmp = ft_substr(stat, i, j);
	free (stat);
	stat = re_alloc(tmp, stat);
	return (line);
}
