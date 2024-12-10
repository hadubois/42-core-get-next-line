/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hadubois <hadubois@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/04 08:24:26 by hadubois          #+#    #+#             */
/*   Updated: 2024/12/10 08:48:17 by hadubois         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

static char	*ft_read(int fd, char *s_buffer, char *read_buffer)
{
	int		b_read;
	char	*tmp;

	b_read = 1;
	while (b_read > 0)
	{
		b_read = read(fd, read_buffer, BUFFER_SIZE);
		if (b_read == -1)
		{
			free(s_buffer);
			return (NULL);
		}
		else if (b_read == 0)
			break ;
		read_buffer[b_read] = 0;
		if (!s_buffer)
			s_buffer = ft_strdup("");
		tmp = s_buffer;
		s_buffer = ft_strjoin(tmp, read_buffer);
		free(tmp);
		tmp = NULL;
		if (ft_strchr(read_buffer, '\n'))
			break ;
	}
	return (s_buffer);
}

static char	*ft_extract(char *line_buffer)
{
	char	*s_buffer;
	ssize_t	i;

	i = 0;
	while (line_buffer[i] != '\n' && line_buffer[i] != '\0')
		i++;
	if (line_buffer[i] == 0 || line_buffer[1] == 0)
		return (NULL);
	s_buffer = ft_substr(line_buffer, i + 1, ft_strlen(line_buffer) - i);
	if (*s_buffer == 0)
	{
		free(s_buffer);
		s_buffer = NULL;
	}
	line_buffer[i + 1] = 0;
	return (s_buffer);
}

char	*get_next_line(int fd)
{
	static char	*s_buffer;
	char		*line;
	char		*read_buffer;

	if (fd < 0 || BUFFER_SIZE <= 0 || read(fd, 0, 0) < 0)
	{
		free(s_buffer);
		s_buffer = NULL;
		read_buffer = NULL;
		return (NULL);
	}
	read_buffer = (char *)malloc((BUFFER_SIZE + 1) * sizeof(char));
	if (!read_buffer)
		return (NULL);
	line = ft_read(fd, s_buffer, read_buffer);
	free(read_buffer);
	read_buffer = NULL;
	if (!line)
		return (NULL);
	s_buffer = ft_extract(line);
	return (line);
}
