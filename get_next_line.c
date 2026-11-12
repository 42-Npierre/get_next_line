/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: npierre <npierre@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/11 15:43:12 by gauch             #+#    #+#             */
/*   Updated: 2026/11/12 17:59:14 by npierre          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

char	*get_next_line(int fd)
{
	char			*buffer;
	char			*line;
	size_t			i;

	if (fd < 0)
		return (NULL);
	i = 0;
	buffer = malloc(sizeof(char) * (BUFFER_SIZE + 1));
	if (!buffer)
		return (NULL);
	read(fd, buffer, BUFFER_SIZE);
	while (buffer[i])
	{
		while(buffer[i] && buffer[i] != '\n')
			i++;
		line = ft_substr(buffer, 0, i);
		if (buffer[i] == '\n')
			return (line);
	}
	return (line);
}
