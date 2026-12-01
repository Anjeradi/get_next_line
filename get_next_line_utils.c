#include "get_next_line.h"

ssize_t	my_strlen(const char *buffer)
{
	const char *p;

	p = buffer;
	while (*p)
		p++;
	return (p - buffer);
}

ssize_t	search_newline(char *buffer)
{
	ssize_t i;
	
	i = 0;
	while (buffer[i] && buffer[i] != '\n')
		i++;
	if (buffer[i] == '\n')
		return (i);
	return (-1);
}

char	*append(char *line, const char *buffer, ssize_t bline_size)
{
	char	*appended_string;
	ssize_t 	line_length;

	line_length = 0;
	if (line)
		while (line[line_length])
			line_length++;
	appended_string = malloc(line_length + bline_size + 1);
	if (!appended_string)
		return (NULL);
	my_memcpy(appended_string, line, line_length);
	my_memcpy(appended_string + line_length, buffer, bline_size);
	appended_string[line_length + bline_size] = '\0';
	free(line);
	return (appended_string);
}

void	my_memcpy(void *appended_string,
				  const void *line_or_buffer, ssize_t size)
{
	unsigned char		*app_ptr;
	const unsigned char *line_buff_ptr;
	ssize_t	i;
	
	if (!appended_string || !line_or_buffer || size < 1)
		return ;
	app_ptr = appended_string;
	line_buff_ptr = line_or_buffer;
	i = 0;
	while (i < size)
	{
		app_ptr[i] = line_buff_ptr[i];
		i++;
	}
}

ssize_t	check_buff(int fd, t_stream *stream)
{
	if (*(stream->buffer))
		return(1) ;
	stream->b_ptr = stream->buffer;
	return (read(fd, stream->buffer, BUFFER_SIZE));
}
