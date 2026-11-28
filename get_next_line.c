#include "get_next_line.h"

char	*get_next_line(int fd)
{
	static char		buffer[BUFFER_SIZE];
	t_line			line;
	ssize_t			chars_read;
	ssize_t			i;

	if (read(fd, NULL, 0) < 0)
		return (NULL);
	line.line_ptr = NULL;
	i = 0;
	if (!check_for_content(buffer))
		chars_read = read(fd, buffer, BUFFER_SIZE);
	// TODO: implement a function to handle the line and the buffer
	while (chars_read > 0)
	{
		i = search_newline(buffer);
		if (i >= 0)
		{
			line.line_ptr = my_realloc(line.line_ptr, line.current_size, i + 1);
			line.current_size += i;
			break;
		}
		else if (i < 0)
		{
			line.line_ptr = my_realloc(line, line.current_size, i);
			i = 0;
			chars_read = read(fd, buffer, BUFFER_SIZE);
		}
	}
	// TODO: implement a way to allocate enough space for the null terminator without having extra unused space
	if (line)
		line[line.current_size] = '\0';
	return (line);
}
