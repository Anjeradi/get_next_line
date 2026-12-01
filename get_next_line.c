#include "get_next_line.h"

char	*get_next_line(int fd)
{
	char			*line;
	static t_stream	stream;
	ssize_t			chars_read;
	ssize_t			newline;

	if (fd < 0 || read(fd, NULL, 0) < 0)
		return (NULL);
	line = NULL;
	chars_read = check_buff(fd, &stream);
	while (chars_read)
	{
		newline = search_newline(stream.b_ptr);
		if (newline < 0)
		{
			line = append(line, stream.b_ptr, my_strlen(stream.b_ptr));
			chars_read = read(fd, stream.buffer, BUFFER_SIZE);
			stream.b_ptr = stream.buffer;
		}
		else
		{
			line = append(line, stream.buffer, newline);
			stream.b_ptr = stream.buffer + newline;
			break;
		}
	}
	return (line);
}
