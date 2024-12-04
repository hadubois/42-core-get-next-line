/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_utils.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hadubois <hadubois@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/03 20:39:02 by hadubois          #+#    #+#             */
/*   Updated: 2024/12/04 15:18:41 by hadubois         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

size_t	ft_strlen(const char *s)
{
	size_t	i;

	i = 0;
	while (*s)
		++i;
	return (i);
}

char	*ft_strjoin(char const *s1, char const *s2)
{
	size_t	len_s1;
	size_t	len_s2;
	size_t	i;
	char	*buf;

	len_s1 = ft_strlen(s1);
	len_s2 = ft_strlen(s2);
	buf = malloc(sizeof(char) * (len_s1 + len_s2 + 1));
	if (!buf)
		return (NULL);
	buf[len_s1 + len_s2] = '\0';
	i = 0;
	while (i < len_s1)
	{
		buf[i] = s1[i];
		++i;
	}
	while (i < len_s1 + len_s2)
	{
		buf[i] = s2[i];
		++i;
	}
	return (buf);
}
