/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gauch <gauch@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/11 15:43:12 by gauch             #+#    #+#             */
/*   Updated: 2026/11/14 13:28:56 by gauch            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

char	*get_next_line(int fd)
{
	char		*line;
	char		*buffer;
	int			i;
	int			check;

	buffer = ft_calloc(sizeof(char), (BUFFER_SIZE + 1));
	if (!buffer)
		return (NULL);
	line = NULL;
	i = 0;
	while (check > 0 && buffer[i] != '\n')
	{
		i = 0;
		check = read(fd, buffer, BUFFER_SIZE);
		while (buffer[i] && buffer[i] != '\n')
			i++;
		if (buffer[i] == '\n')
		{
			// relic = set_relicat(buffer, relic, i);
			line = ft_strjoin(line, buffer);
			return (line);
		}
		else
			line = ft_strjoin(line, buffer);
	}
	return (line);
}
