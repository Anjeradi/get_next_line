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
	while (1)
	{
		chars_read = read_into_buff(fd, &stream);
		if (!chars_read)
			return (NULL);
		newline = search_newline(stream.b_ptr);
		if (newline < 0)
		{
			line = append(line, stream.buffer, my_strlen(stream.buffer));
			stream.dont_read = 0;
		}
		else
		{
			line = append(line, stream.b_ptr, ++newline);
			stream.b_ptr += newline;
			stream.dont_read = 1;
			break;
		}
	}
	return (line);
}
