#include "get_next_line.h"

char	*get_next_line(int fd)
{
	t_line		line;
	static char	buffer[BUFFER_SIZE];
	ssize_t		chars_read;
	ssize_t		newline;

	if (fd < 0 || read(fd, NULL, 0) < 0)
		return (NULL);
	line.line_ptr = NULL;
	line.current_size = 0;
	newline = -1;
	if (buffer)
		newline = search_newline(buffer + last_char_read);
	if (newline >= 0)
	{
		line.line_ptr = malloc(newline + 1);
		if (!line.line_ptr)
			return (NULL);
	}
	else
	{
		line.line_ptr = 
			
	
	
	return (line);
}
