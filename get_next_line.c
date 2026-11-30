#include "get_next_line.h"

char	*get_next_line(int fd)
{
	char		*line;
	static char	buffer[BUFFER_SIZE + 1];
	ssize_t		chars_read;
	ssize_t		newline;

	if (fd < 0 || read(fd, NULL, 0) < 0)
		return (NULL);
	line = NULL;
	newline = search_newline(buffer);
	while (newline < 0)
	{
		line = append(line, buffer, newline);
		chars_read = read(fd, buffer, BUFFER_SIZE);
		newline = search_newline(buffer);
	}
	line = append(line, buffer, newline);
	clean_buffer(buffer, chars_read, newline);
	return (line);
}
