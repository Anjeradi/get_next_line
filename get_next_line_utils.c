#include "get_next_line.h"


void	to_zero(char buffer[], size_t size)
{
	size_t	i;

	i = 0;
	while (i < size)
		buffer[i++] = 0;
}

ssize_t	search_newline(char *buffer, size_t size)
{
	ssize_t	i;

	i = 0;
	while (i < size && buffer[i] != '\n')
		i++;
	if (buffer[i] == '\n')
		return (i);
	return (-1);
}

void	*my_realloc(void *ptr, size_t old_size, size_t new_size)
{
	void *new_ptr;

	if (!ptr)
	{
		new_ptr = malloc(new_size);
		return (new_ptr);
	}
	new_ptr = malloc(old_size + new_size);
	if (!new_ptr)
		return (ptr);
	my_memcpy(new_ptr, ptr, old_size);
	free(ptr);
	return (new_ptr);
}
