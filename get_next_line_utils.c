/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_utils.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ajeremy <ajeremy@student.42lisboa...>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 14:24:59 by ajeremy           #+#    #+#             */
/*   Updated: 2026/12/10 14:25:11 by ajeremy          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

ssize_t	search_newline(const char *buffer, ssize_t chars_read)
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

char	*append(t_line *line_s, const char *buffer, ssize_t bline_size)
{
	char	*app_string;

	app_string = malloc(line_s->len + bline_size + 1);
	if (!app_string)
	{
		free(line_s->line);
		return (NULL);
	}
	my_memcpy(app_string, line_s->line, line_s->len);
	my_memcpy(app_string + line_s->len, buffer, bline_size);
	app_string[line_s->len + bline_size] = '\0';
	free(line_s->line);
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
