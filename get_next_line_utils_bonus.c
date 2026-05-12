/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_utils_bonus.c                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pearredo <pearredo@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/29 11:21:31 by pearredo          #+#    #+#             */
/*   Updated: 2025/12/01 13:44:16 by pearredo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line_bonus.h"

char	*ft_strchr(const char *s, int c)
{
	char	cc;

	cc = (char)c;
	while (*s)
	{
		if (*s == cc)
			return ((char *)s);
		s++;
	}
	if (!(cc))
		return ((char *)s);
	return ((void *)0);
}

size_t	ft_strlen(const char *s)
{
	size_t	len;

	len = 0;
	while (*s)
	{
		len++;
		s++;
	}
	return (len);
}

char	*ft_substr(char const *s, unsigned int start, size_t len)
{
	char	*ss;
	int		i;

	i = 0;
	if (!(s))
		return (NULL);
	if (start > ft_strlen(s))
		return (ft_strdup(""));
	if (len > ft_strlen(s + start))
		len = ft_strlen(s + start);
	ss = (char *)malloc(len * sizeof(char) + 1);
	if (ss == NULL)
		return (NULL);
	while (len > 0)
	{
		ss[i] = s[start];
		i++;
		start++;
		len--;
	}
	ss[i] = '\0';
	return (ss);
}

static int	ft_check(char const *s1, char const *s2, char **s)
{
	if (!(s1) && !(s2))
	{
		*s = NULL;
		return (1);
	}
	if (!(s1))
	{
		*s = ft_strdup(s2);
		return (1);
	}
	if (!s2)
	{
		*s = ft_strdup(s1);
		return (1);
	}
	return (0);
}

char	*ft_strjoin(char const *s1, char const *s2)
{
	int		i;
	int		j;
	char	*s;

	if (ft_check(s1, s2, &s))
		return (s);
	s = (char *)malloc((ft_strlen(s1) + ft_strlen(s2)) * sizeof(char) + 1);
	if (s == NULL)
		return (NULL);
	i = 0;
	j = 0;
	while (s1[i])
	{
		s[i] = s1[i];
		i++;
	}
	while (s2[j])
	{
		s[i + j] = s2[j];
		j++;
	}
	s[i + j] = 0;
	return (s);
}
