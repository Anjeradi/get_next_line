#ifndef GET_NEXT_LINE_H
# define GET_NEXT_LINE_H

#ifndef BUFFER_SIZE
# define BUFFER_SIZE 4096
#endif

# include <unistd.h>
# include <stdlib.h>

typedef struct t_remainder
{
	char	*remainder_ptr;
	size_t	current_size;
}			t_remainder;

char	*get_next_line(int fd);
void	*my_realloc(void *ptr, size_t old_size, size_t new_size);

#endif /* GET_NEXT_LINE_ */
