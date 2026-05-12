/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main_bonus.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pearredo <pearredo@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/28 12:43:37 by pearredo          #+#    #+#             */
/*   Updated: 2025/12/12 13:38:23 by pearredo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../get_next_line_bonus.h"
#include <fcntl.h>
#include <stdio.h>

int	main(void)
{
	int		fd;
	int		fd2;
	char	*line;
	char	*line2;

	fd = open("text.txt", O_RDONLY);
	fd2 = open("text.txt", O_RDONLY);
	while (1)
	{
		line = get_next_line(fd);
		printf("-> %s", line);
		free(line);
		line2 = get_next_line(fd2);
		printf("-> %s", line2);
		free(line2);
		if (line == NULL)
			break ;
	}
	close(fd);
	return (0);
}
