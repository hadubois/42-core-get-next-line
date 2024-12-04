/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hadubois <hadubois@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/04 08:24:26 by hadubois          #+#    #+#             */
/*   Updated: 2024/12/04 11:55:42 by hadubois         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

int	ft_size(char *str)
{
	int		i;

	if (!str)
		return (0);
	i = 0;
	while (str[i])
	{
		if (str[i] == '\n')
			break ;
		i++;
	}
	return (i);
}

char	*get_next_line(int fd)
{
	static int	BUFFER_SIZE = 42;
	char		*temp_buf;
	char		*result;
	int			read_outp;
	int			nb;
	int			j;
//lecture fd;
	temp_buf = malloc(sizeof(char) * BUFFER_SIZE);
		if (!temp_buf)
			return (NULL);
	read_outp = read(fd, temp_buf, BUFFER_SIZE);
	if (read_outp == -1)
		return (NULL);
	printf("temporary buf> %s", temp_buf);
//retour de la premiere ligne
	nb = ft_size(temp_buf);
	printf("\nnb> %d\n", nb);
	result = malloc(sizeof(char) * (nb + 1));
	if (!result)
		return (NULL);
	result[nb] = '\0';
	j = -1;
	while (++j < nb)
	{
		result[j] = temp_buf[j];
	}
	printf("\nfinal buf>%s\n", result);
	return (result);
}
