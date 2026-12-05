#include "get_next_line.h"

char	*get_next_line(int fd)
{
	char			*line;
	ssize_t			line_length;
	static t_stream	stream;
	ssize_t			newline;

	line = NULL;
	line_length = 0;
	while (1)
	{
		read_into_buff(fd, &stream);
		if (stream.chars_read < 1)
			break ;
		newline = search_newline(stream.buffer + stream.current_char, stream.chars_read - stream.current_char);
		if (newline > -1)
		{
			line = append(line, line_length,  stream.buffer + stream.current_char, newline);
			stream.current_char += newline;
			break;
		}
		line = append(line, line_length, stream.buffer + stream.current_char, stream.chars_read - stream.current_char);
		line_length += stream.chars_read - stream.current_char;
		stream.current_char += stream.chars_read - stream.current_char;
	}
	return (line);
}
