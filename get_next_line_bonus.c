/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_bonus.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pearredo <pearredo@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/28 12:43:06 by pearredo          #+#    #+#             */
/*   Updated: 2025/12/01 13:55:39 by pearredo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line_bonus.h"

char	*ft_strdup(const char *s)
{
	int		len;
	char	*ptr;
	int		i;

	len = 0;
	i = 0;
	while (s[len])
		len++;
	ptr = (char *)malloc(len * sizeof(char) + 1);
	if (ptr == NULL)
		return (NULL);
	while (*s)
	{
		ptr[i] = *s;
		i++;
		s++;
	}
	ptr[i] = '\0';
	return (ptr);
}

static char	*extract_line(char **stash)
{
	char	*nl;
	char	*line;
	char	*new_stash;

	nl = ft_strchr(*stash, '\n');
	if (!nl)
	{
		line = ft_strdup(*stash);
		free(*stash);
		*stash = NULL;
		return (line);
	}
	line = ft_substr(*stash, 0, (nl - *stash) + 1);
	new_stash = ft_strdup(nl + 1);
	free(*stash);
	if (!*new_stash || *new_stash == '\0')
	{
		free(new_stash);
		new_stash = NULL;
	}
	*stash = new_stash;
	return (line);
}

static int	searching_nl(char **stash, char *buf, int fd)
{
	char	*tmp;
	ssize_t	bytes;

	bytes = read(fd, buf, BUFFER_SIZE);
	if (bytes < 0)
	{
		free(buf);
		free(*stash);
		*stash = NULL;
		return (1);
	}
	if (bytes == 0)
		return (2);
	buf[bytes] = '\0';
	tmp = *stash;
	*stash = ft_strjoin(*stash, buf);
	free(tmp);
	if (!*stash)
	{
		free(buf);
		return (1);
	}
	return (0);
}

static char	*read_buf(char **stash, int fd)
{
	char	*buf;
	int		n;

	buf = (char *)malloc((BUFFER_SIZE + 1) * sizeof(char));
	if (!buf)
		return (NULL);
	while (!ft_strchr(*stash, '\n'))
	{
		n = searching_nl(stash, buf, fd);
		if (n == 1)
			return (NULL);
		if (n == 2)
			break ;
	}
	free(buf);
	if (!*stash || **stash == '\0')
	{
		free(*stash);
		*stash = NULL;
		return (NULL);
	}
	return (extract_line(stash));
}

char	*get_next_line(int fd)
{
	static char	*stash[MAX_FD];

	if (fd < 0 || BUFFER_SIZE <= 0 || read(fd, NULL, 0) < 0)
	{
		free(stash[fd]);
		stash[fd] = NULL;
		return (NULL);
	}
	if (!stash[fd])
		stash[fd] = ft_strdup("");
	if (!stash[fd])
		return (NULL);
	return (read_buf(&stash[fd], fd));
}
