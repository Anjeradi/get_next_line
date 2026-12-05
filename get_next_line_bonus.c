#include "get_next_line.h"

char	*get_next_line(int fd)
{
	t_line			line_s;
	static t_stream	stream;
	ssize_t			newline;

	line_s.line = NULL;
	line_s.length = 0;
	while (1)
	{
		read_into_buff(fd, &stream);
		if (stream.chars_read < 1)
			break ;
		newline = search_newline(stream.buffer + stream.current_char, stream.chars_read - stream.current_char);
		if (newline > -1)
		{
			line_s.line = append(&line_s, stream.buffer + stream.current_char, newline);
			stream.current_char += newline;
			break;
		}
		line_s.line = append(&line_s, stream.buffer + stream.current_char, stream.chars_read - stream.current_char);
		if (!line_s.line)
			break ;
		line_s.length += stream.chars_read - stream.current_char;
		stream.current_char += stream.chars_read - stream.current_char;
	}
	return (line_s.line);
}
