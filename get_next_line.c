#include "get_next_line.h"

char	*get_next_line(int fd)
{
	static t_remainder	remainder;
	char				*line;
	char				buffer[BUFFER_SIZE];
	ssize_t				chars_read;
	ssize_t				newline;

	if (read(fd, NULL, 0) < 0)
		return (NULL);
	to_zero(buffer, BUFFER_SIZE);
	line = NULL;
	if (remainder.remainder_ptr)
	{
		newline = search_newline(remainder.remainder_ptr, remainder.current_size);
		if (newline > 0)
		{
			line = malloc(newline + 1);
			if (!line)
				return (NULL);
			my_memcpy(line, remainder, newline);
			remainder.remainder_ptr = my_realloc(remainder.remainder_ptr, remainder.current_size,
	}
	return (line);
}
