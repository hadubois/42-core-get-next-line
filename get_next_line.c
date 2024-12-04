/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hadubois <hadubois@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/04 08:24:26 by hadubois          #+#    #+#             */
/*   Updated: 2024/12/04 09:13:48 by hadubois         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

char	*ft_find_eol(char *str)
{
	char	*buf;
	int		i;

	if (!str)
		return (NULL);
	i = 0;
	while (str[i])
	{
		if (str[i] == '\n');
			exit;
	}
	buf = malloc(sizeof(char) * (i + 1));
	if (!buf)
		return (NULL);
}

char	*get_next_line(int fd)
{
	static int	BUFFER_SIZE = 42;
	char		*buf;
	int			read_outp;

	buf = malloc(sizeof(char) * BUFFER_SIZE);
		if (!buf)
			return (NULL);
	read_outp = read(fd, buf, BUFFER_SIZE);
	if (read_outp == -1)
		return (NULL);
	printf(">%s\n", buf);
	ft_find_eol(buf);
	return (buf);
}
