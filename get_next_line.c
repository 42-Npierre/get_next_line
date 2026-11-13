/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: npierre <npierre@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/11 15:43:12 by gauch             #+#    #+#             */
/*   Updated: 2026/11/13 15:57:13 by npierre          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"


char	*buffer_start(int fd, char *stat)
{
	char		*buffer;
	size_t		check;

	if (ft_strlen(stat) < BUFFER_SIZE)
	{
	buffer = malloc(sizeof(char) * (BUFFER_SIZE + 1));
	check = read(fd, buffer, BUFFER_SIZE);
	if (check <= 0)
		return (NULL);
	stat = buffer;
	return (stat);
	}
	if (stat)
		return (stat);
	buffer = malloc(sizeof(char) * (BUFFER_SIZE + 1));
	if (!buffer)
		return (NULL);
	check = read(fd, buffer, BUFFER_SIZE);
	if (check <= 0)
		return (NULL);
	stat = buffer;
	return (stat);
}

char	*get_next_line(int fd)
{
	char			*line;
	static char		*stat;
	size_t			j;
	size_t			i;

	if (fd < 0)
		return (NULL);
	stat = buffer_start(fd, stat);
	i = 0;
	while (stat[i] && stat[i] != '\n')
	{
		while(stat[i] && stat[i] != '\n')
			i++;
	}
	if (stat[i] == '\n')
		i++;
	line = ft_substr(stat, 0, i);
	j = i;
	while (stat[i])
		i++;
	stat = ft_substr(stat, j, i);
	return (line);
}
