/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_utils_bonus.c                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ajeremy <ajeremy@student.42lisboa...>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 14:25:52 by ajeremy           #+#    #+#             */
/*   Updated: 2026/12/10 14:25:54 by ajeremy          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line_bonus.h"

ssize_t	search_nl(const char *buffer, ssize_t chars_read)
{
	ssize_t	i;

	i = 0;
	while (i < chars_read)
	{
		if (buffer[i] == '\n')
			return (i + 1);
		i++;
	}
	return (-1);
}

char	*append(t_line *line_s, t_stream *stream, ssize_t bline_size)
{
	char	*app_string;
	char	*buffer;

	app_string = malloc(line_s->len + bline_size + 1);
	if (!app_string)
	{
		free(line_s->line);
		return (NULL);
	}
	buffer = stream->buff + stream->curr;
	my_memcpy(app_string, line_s->line, line_s->len);
	my_memcpy(app_string + line_s->len, buffer, bline_size);
	app_string[line_s->len + bline_size] = '\0';
	free(line_s->line);
	line_s->len += bline_size;
	stream->curr += bline_size;
	return (app_string);
}

void	my_memcpy(char *appended_string,
			const char *line_or_buffer, ssize_t size)
{
	ssize_t	i;

	if (!line_or_buffer)
		return ;
	i = 0;
	while (i < size)
	{
		appended_string[i] = line_or_buffer[i];
		i++;
	}
}

void	read_into_buff(int fd, t_stream *stream)
{
	if (stream->curr < stream->read)
		return ;
	stream->curr = 0;
	stream->read = read(fd, stream->buff, BUFFER_SIZE);
}
