#include "get_next_line.h"

ssize_t	my_strlen(const char *buffer)
{
	const char *p;

	p = buffer;
	while (*p)
		p++;
	return (p - buffer);
}

ssize_t	search_newline(const char *buffer)
{
	const char *p;

	p = buffer;
	while (*p && *p != '\n')
		p++;
	if (*p == '\n')
		return (p - buffer);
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
	my_memcpy(app_string, buffer, bline_size);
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
	while (i <= size)
	{
		appended_string[i] = line_or_buffer[i];
		i++;
	}
}

ssize_t	read_into_buff(int fd, t_stream *stream)
{
	if (!stream->dont_read)
		return 1;
	stream->b_ptr = stream->buffer;
	stream->dont_read = 1;
	return (read(fd, stream->buffer, BUFFER_SIZE));
}
