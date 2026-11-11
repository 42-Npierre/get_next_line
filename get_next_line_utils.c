/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_utils.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gauch <gauch@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/11 15:43:17 by gauch             #+#    #+#             */
/*   Updated: 2026/11/11 16:41:45 by gauch            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

size_t	ft_strlen(char *s)
{
	size_t	i;

	i = 0;
	while(s[i])
		i++;
	return (i);
}
char	*ft_substr(const char *s, unsigned int start, size_t len)
{
	char	*ptr;
	size_t	i;
	size_t	rlen;

	if (!s)
		return (NULL);
	rlen = ft_strlen((char *)s);
	i = 0;
		if (start >= rlen)
		rlen = 0;
	if (len < rlen - start)
		rlen = len;
	rlen -= start;
	ptr = malloc(sizeof(char) * (rlen + 1));
	if (!ptr)
		return (NULL);
	while (i < rlen)
	{
		ptr[i] = s[start];
		i++;
		start++;
	}
	return (ptr);
}
