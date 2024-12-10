/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hadubois <hadubois@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/09 14:46:30 by hadubois          #+#    #+#             */
/*   Updated: 2024/12/09 14:46:37 by hadubois         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

int	main(void)
{
	int		fd;
	int		nb_line;
	char	*line;

	fd = open("./file.txt", O_RDONLY);
	if (fd < 0)
		return (EXIT_FAILURE);
	nb_line = 0;
	while ((line = get_next_line(fd)) != NULL)
	{
		++nb_line;
		printf("[%d]-> '%s'\n", nb_line, line);
		free(line);
	}
	close(fd);
	return (EXIT_SUCCESS);
}
