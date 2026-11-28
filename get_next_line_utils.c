#include "get_next_line.h"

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

void	*realloc_line(void *ptr, size_t current_size, size_t additional_size)
{
	void *new_ptr;

	if (!ptr)
	{
		new_ptr = malloc(additional_size);
		return (new_ptr);
	}
	new_ptr = malloc(current_size + additional_size);
	if (!new_ptr)
		return (ptr);
	my_memcpy(new_ptr, ptr, current_size);
	free(ptr);
	return (new_ptr);
}
