/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_bonus.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gauch <gauch@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/14 23:35:23 by gauch             #+#    #+#             */
/*   Updated: 2026/11/15 01:13:03 by gauch            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line_bonus.h"

static char	*create_stash(int fd, char *stat)
{
	int			bytes;
	char		*buffer;
	char		*tmp;

	buffer = ft_calloc(sizeof(char), BUFFER_SIZE + 1);
	if (!buffer)
		return (NULL);
	bytes = 1;
	while (bytes > 0 && ft_strchr_nl(stat) == 0)
	{
		bytes = read(fd, buffer, BUFFER_SIZE);
		if (bytes < 0)
		{
			free (buffer);
			return (NULL);
		}
		buffer[bytes] = '\0';
		tmp = ft_strjoin(stat, buffer);
		free (stat);
		stat = tmp;
	}
	free (buffer);
	return (stat);
}

static char	*re_alloc(char *src, char *dst)
{
	int	i;

	i = 0;
	if (!src)
		return (NULL);
	dst = malloc(sizeof(char) * (ft_strlen(src) + 1));
	if (!dst)
		return (NULL);
	while (src[i])
	{
		dst[i] = src[i];
		i++;
	}
	dst[i] = '\0';
	free (src);
	return (dst);
}

static char	*stat_verif(int fd, char *stat)
{
	if (ft_strchr_nl(stat) == 0)
		stat = create_stash(fd, stat);
	if (!stat || stat[0] == '\0')
	{
		free (stat);
		stat = NULL;
	}
	return (stat);
}

char	*get_next_line(int fd)
{
	static char	*stat[1024];
	char		*line;
	char		*tmp;
	int			i;
	int			j;

	i = 0;
	j = 0;
	if (fd < 0 || BUFFER_SIZE < 1)
		return (NULL);
	stat[fd] = stat_verif(fd, stat[fd]);
	if (!stat[fd])
		return (NULL);
	while (stat[fd][i] && stat[fd][i] != '\n')
		i++;
	if (stat[fd][i] == '\n')
		i++;
	j = ft_strlen(stat[fd]);
	line = ft_substr(stat[fd], 0, i);
	tmp = ft_substr(stat[fd], i, j);
	free (stat[fd]);
	stat[fd] = re_alloc(tmp, stat[fd]);
	return (line);
}
