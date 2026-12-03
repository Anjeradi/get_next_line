#ifndef GET_NEXT_LINE_H
# define GET_NEXT_LINE_H

#if BUFFER_SIZE < 1
# undef BUFFER_SIZE
# define BUFFER_SIZE 4096
#elif BUFFER_SIZE > 1000000
# undef BUFFER_SIZE
# define BUFFER_SIZE 4096
#endif

#ifndef BUFFER_SIZE
# define BUFFER_SIZE 4096
#endif /* BUFFER_SIZE */

# include <unistd.h>
# include <stdlib.h>

typedef struct t_stream
{
	char			buffer[BUFFER_SIZE + 1];
	unsigned int	current_char;
	ssize_t			chars_read;
}			t_stream;

char	*get_next_line(int fd);

ssize_t	my_strlen(const char *buffer);

ssize_t	search_newline(const char *buffer, ssize_t chars_read);

char	*append(char *line, ssize_t, const char *buffer, ssize_t bline_size);

void	my_memcpy(char *appended_string,
				  const char *line_or_buffer, ssize_t size);

void read_into_buff(int fd, t_stream *stream);

#endif /* GET_NEXT_LINE_H */
