#include "get_next_line_bonus.h"

char	*get_next_line(int fd)
{
	t_line			line_s;
	static t_stream	stream[MAX_FDS];
	ssize_t			newline;

	line_s.line = NULL;
	line_s.length = 0;
	while (1)
	{
		read_into_buff(fd, &stream[fd]);
		if (stream[fd].chars_read < 1)
			break ;
		newline = search_newline(stream[fd].buffer + stream[fd].current_char, stream[fd].chars_read - stream[fd].current_char);
		if (newline > -1)
		{
			line_s.line = append(&line_s, stream[fd].buffer + stream[fd].current_char, newline);
			stream[fd].current_char += newline;
			break;
		}
		line_s.line = append(&line_s, stream[fd].buffer + stream[fd].current_char, stream[fd].chars_read - stream[fd].current_char);
		if (!line_s.line)
			break ;
		line_s.length += stream[fd].chars_read - stream[fd].current_char;
		stream[fd].current_char += stream[fd].chars_read - stream[fd].current_char;
	}
	return (line_s.line);
}
