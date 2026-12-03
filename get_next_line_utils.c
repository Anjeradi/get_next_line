#include "get_next_line.h"

ssize_t	search_newline(const char *buffer, ssize_t chars_read)
{
	ssize_t i;

	i = 0;
	while (i < chars_read && buffer[i] != '\n')
		i++;
	if (buffer[i] == '\n')
		return (i + 1);
	return (-1);
}

char	*append(char *line, const char *buffer, ssize_t bline_size)
{
	char	*app_string;
	ssize_t	line_length;

	line_length = 0;;
	if (line)
		while (line[line_length])
			line_length++;
	app_string = malloc(line_length + bline_size + 1);
	if (!app_string)
		return (NULL);
	my_memcpy(app_string, line, line_length);
	my_memcpy(app_string + line_length, buffer, bline_size);
	app_string[line_length + bline_size] = '\0';
	return (app_string);
}

void	my_memcpy(char *appended_string,
				  const char *line_or_buffer, ssize_t size)
{
	ssize_t i;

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
	if (stream->current_char < stream->chars_read)
		return ;
	stream->current_char = 0;
	stream->chars_read = read(fd, stream->buffer, BUFFER_SIZE);
}
