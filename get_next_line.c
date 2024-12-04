/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hadubois <hadubois@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/04 08:24:26 by hadubois          #+#    #+#             */
/*   Updated: 2024/12/04 16:01:36 by hadubois         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

int	ft_size(char *str)
{
	int		i;

	i = 0;
	if (!str || str[i] == '\0')
		return (0);
	while (str[i])
	{
		if (str[i] == '\n')
			break ;
		i++;
	}
	return (i);
}

char	*ft_fill_line(char *buf, int nb)
{
	char	*result;
	int		j;

	result = malloc(sizeof(char) * (nb + 1));
	if (!result)
		return (NULL);
	j = -1;
	while (++j < nb)
	{
		result[j] = buf[j];
	}
	return (result);
}

char	*get_next_line(int fd)
{
	int			BUFFER_SIZE = 42;
	char		*temp_buf;
	static char	*result;
	int			read_outp;
	int			nb;

	temp_buf = malloc(sizeof(char) * BUFFER_SIZE);
		if (!temp_buf)
			return (NULL);

	read_outp = -1;
	while (read_outp != 0)
	{
		read_outp = read(fd, temp_buf, BUFFER_SIZE);
		if (read_outp == -1)
		{
			printf("READ_FAILURE");
			return (NULL);
		}
		nb = ft_size(temp_buf);
		result = malloc(sizeof(char) * (nb + 1));
		if (!result)
		return (NULL);
		result[nb] = '\0';
		printf("\nfinal buf>%s\n\n", result);
	}
	return (result);
}
