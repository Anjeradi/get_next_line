#include "get_next_line.h"

ssize_t	my_strlen(const char *buffer)
{
	const char *p;

	p = buffer;
	while (*p)
		p++;
	return (p - s);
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
	
}

void	my_memcpy(char *appended_string,
				  const char *line_or_buffer, ssize_t size)
{
	ssize_t i;

	i = 0;
	while (i <= size)
	{
		appended_string[i] = line_or_buffer[i];
		i++;
	}
}

ssize_t	check_buff(int fd, t_stream *stream)
{
	if (*(stream->buffer))
		return 1;
	read(read
}
