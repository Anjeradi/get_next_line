#include "get_next_line.h"

char	*get_next_line(int fd)
{
	char			*line;
	static t_stream	stream;
	ssize_t			newline;

	line = NULL;
	while (1)
	{
		read_into_buff(fd, &stream);
		if (stream.chars_read < 1)
			break ;
		newline = search_newline(stream.buffer + stream.current_char, stream.chars_read);
		if (newline > -1)
		{
			line = append(line, stream.buffer + stream.current_char, newline);
			stream.current_char += newline;
			break;
		}
		line = append(line, stream.buffer, stream.chars_read);
		stream.current_char += stream.chars_read;
	}
	return (line);
}
