/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_utils_bonus.c                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: npierre <npierre@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/14 23:35:30 by gauch             #+#    #+#             */
/*   Updated: 2026/11/17 11:33:04 by npierre          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line_bonus.h"

size_t	ft_strlen(const char *s)
{
	size_t	i;

	i = 0;
	if (s)
	{
		while (s[i])
			i++;
	}
	return (i);
}

void	*ft_calloc(size_t nmemb, size_t size)
{
	char			*ptr;
	size_t			i;
	size_t			n;

	if (nmemb > 0 && size > (size_t) - 1 / nmemb)
		return (NULL);
	ptr = malloc(nmemb * size);
	if (!ptr)
		return (NULL);
	i = 0;
	n = nmemb * size;
	if (nmemb == 0 || size == 0)
		return (ptr);
	while (i < n)
	{
		ptr[i] = '\0';
		i++;
	}
	return (ptr);
}

int	ft_strchr_nl(const char *s)
{
	int		i;

	i = 0;
	if (!s)
		return (0);
	while (s[i])
	{
		if (s[i] == '\n')
			return (1);
		i++;
	}
	return (0);
}

char	*ft_substr(const char *s, unsigned int start, size_t len)
{
	char	*ptr;
	size_t	i;
	size_t	rlen;

	if (!s)
		return (NULL);
	rlen = ft_strlen(s);
	if (start >= rlen)
		rlen = 0;
	else
		rlen -= start;
	if (len < rlen)
		rlen = len;
	ptr = ft_calloc(rlen + 1, sizeof(char));
	if (!ptr)
		return (NULL);
	i = 0;
	while (i < rlen)
	{
		ptr[i] = s[start];
		i++;
		start++;
	}
	return (ptr);
}

char	*ft_strjoin(const char *s1, const char *s2)
{
	char	*strc;
	size_t	len1;
	size_t	i;
	size_t	j;

	i = 0;
	j = 0;
	if (!s2)
		return (NULL);
	len1 = ft_strlen(s1);
	strc = malloc(sizeof(char) * len1 + ft_strlen(s2) + 1);
	if (!strc)
		return (NULL);
	while (i < len1)
	{
		strc[i] = s1[i];
		i++;
	}
	while (s2[j])
		strc[i++] = s2[j++];
	strc[i] = '\0';
	return (strc);
}
