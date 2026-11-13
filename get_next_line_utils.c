/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_utils.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: npierre <npierre@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/11 15:43:17 by gauch             #+#    #+#             */
/*   Updated: 2026/11/13 14:44:03 by npierre          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

size_t	ft_strlen(const char *s)
{
	size_t	i;

	i = 0;
	if (s)
	{
		while(s[i])
			i++;
	}
	return (i);
}

void	ft_bzero(void *s, size_t n)
{
	size_t			i;
	unsigned char	*str;

	str = s;
	i = 0;
	while (i < n)
	{
		str[i] = '\0';
		i++;
	}
}

void	*ft_calloc(size_t nmemb, size_t size)
{
	void	*ptr;

	if (nmemb > 0 && size > (size_t) - 1 / nmemb)
		return (NULL);
	ptr = malloc(nmemb * size);
	if (!ptr)
		return (NULL);
	if (nmemb == 0 || size == 0)
		return (ptr);
	ft_bzero(ptr, (nmemb * size));
	return (ptr);
}

char	*ft_substr(const char *s, unsigned int start, size_t len)
{
	char	*ptr;
	size_t	i;
	size_t	rlen;

	if (!s)
		return (NULL);
	rlen = ft_strlen(s);
	i = 0;
		if (start >= rlen)
		rlen = 0;
	if (len < rlen - start)
		rlen = len;
	rlen -= start;
	ptr = ft_calloc(rlen + 1, sizeof(char));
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
/*
char	*ft_strjoin(const char *s1, const char *s2)
{
	char	*strc;
	size_t	i;
	size_t	j;

	i = 0;
	j = 0;
	if (!s2)
		return (NULL);
	strc = malloc(sizeof(char) * ft_strlen(s1) + ft_strlen(s2) + 1);
	if (!strc)
		return (NULL);
	while (i < ft_strlen(s1))
	{
		strc[i] = s1[i];
		i++;
	}
	while (i < ft_strlen(s1) + ft_strlen(s2))
	{
		strc[i] = s2[j];
		i++;
		j++;
	}
	strc[i] = '\0';
	return (strc);
}*/
