/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gauch <gauch@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/11 15:43:12 by gauch             #+#    #+#             */
/*   Updated: 2026/11/11 18:11:29 by gauch            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

char	*get_next_line(int fd)
{
	char			*buffer;
	char			*line;
	int				start;
	int				i;

	if (fd < 0)
		return (NULL);
	i = 0;
	buffer = malloc(sizeof(char) * (BUFFER_SIZE + 1));
	if (!buffer)
		return (NULL);
	while(buffer[i] && buffer[i] != '\n')
		i++;
	line = ft_substr(line, start, i);
	return (line);
}
