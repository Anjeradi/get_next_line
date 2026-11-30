#include "get_next_line.h"

void	to_zero(char *buffer, ssize_t size)
{
	ssize_t	i;
	
	if (size < 0)
		return ;
	i = 0;
	while (i < size)
		buffer[i++] = 0;
}

ssize_t	search_newline(char *buffer)
{
	ssize_t i;
	
	i = 0;
	while (buffer[i] && buffer[i] != '\n')
		i++;
	if (buffer[i] == '\n')
		return (i);
	return (-1);
}

char	*append(char *line, const char *buffer, ssize_t bline_size)
{
	char	*appended_string;
	ssize_t 	line_length;

	if (bline_size < 0)
		return (NULL);
	line_length = 0;
	if (line)
		while (*line)
			line_length++;
	appended_string = malloc(line_length + bline_size + 1);
	if (!appended_string)
		return (NULL);
	my_memcpy(appended_string, line, line_length);
	my_memcpy(appended_string + line_length, buffer, bline_size);
	appended_string[line_length + bline_size] = '\0';
	free(line);
	return (appended_string);
}

void	my_memcpy(void *appended_string,
				  const void *line_or_buffer, ssize_t size)
{
	unsigned char		*app_ptr;
	const unsigned char *line_buff_ptr;
	
	if (!appended_string || !line_or_buffer || size < 1)
		return ;
	app_ptr = appended_string;
	line_buff_ptr = line_or_buffer;
	while (size--)
		*(app_ptr++) = *(line_buff_ptr++);
}

void	clean_buffer(char *buffer, ssize_t chars_read, ssize_t newline)
{
	ssize_t	new_length;

	new_length = chars_read - newline;
	to_zero(buffer, newline);
	my_memcpy(buffer, buffer + newline, new_length);
	to_zero(buffer + new_length, BUFFER_SIZE - new_length);
}
