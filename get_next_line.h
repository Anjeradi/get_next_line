#ifndef GET_NEXT_LINE_H
# define GET_NEXT_LINE_H

#ifndef BUFFER_SIZE
# define BUFFER_SIZE 4096
#elif BUFFER_SIZE < 0
# define BUFFER_SIZE 4096
#elif BUFFER_SIZE > 1000000
# define BUFFER_SIZE 4096
#endif


# include <unistd.h>
# include <stdlib.h>

typedef struct t_line
{
	char	*line_ptr;
	ssize_t	current_size;
}			t_line;

char	*get_next_line(int fd);

void	to_zero(char *buffer, size_t size);

ssize_t	search_newline(char *buffer);

char	*append(char *line, const char *buffer, ssize_t bline_size);

void	my_memcpy(void *appended_string,
				  const void *line_or_buffer, size_t size);

void	clean_buffer(char *buffer, size_t chars_read, size_t newline);

#endif /* GET_NEXT_LINE_H */
