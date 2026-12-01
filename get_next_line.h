#ifndef GET_NEXT_LINE_H
# define GET_NEXT_LINE_H

#ifndef BUFFER_SIZE
# define BUFFER_SIZE 4096
#elif BUFFER_SIZE <= 0
# define BUFFER_SIZE 4096
#elif BUFFER_SIZE > 1000000
# define BUFFER_SIZE 4096
#endif


# include <unistd.h>
# include <stdlib.h>

typedef struct t_stream
{
	char	buffer[BUFFER_SIZE + 1];
	char	*b_ptr;
}			t_stream;

char	*get_next_line(int fd);

ssize_t	my_strlen(const char *buffer);

ssize_t	search_newline(char *buffer);

char	*append(char *line, const char *buffer, ssize_t bline_size);

void	my_memcpy(void *appended_string,
				  const void *line_or_buffer, ssize_t size);

ssize_t	check_buff(int fd, t_stream *stream);

#endif /* GET_NEXT_LINE_H */
