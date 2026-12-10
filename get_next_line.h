/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.h                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ajeremy <ajeremy@student.42lisboa...>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 14:12:57 by ajeremy           #+#    #+#             */
/*   Updated: 2026/12/10 14:24:40 by ajeremy          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef GET_NEXT_LINE_H
# define GET_NEXT_LINE_H

# if BUFFER_SIZE < 1
#  undef BUFFER_SIZE
#  define BUFFER_SIZE 4096
# elif BUFFER_SIZE > 1000000
#  undef BUFFER_SIZE
#  define BUFFER_SIZE 4096
# endif

# ifndef BUFFER_SIZE
#  define BUFFER_SIZE 4096
# endif /* BUFFER_SIZE */

# include <unistd.h>
# include <stdlib.h>

typedef struct t_stream
{
	char	buff[BUFFER_SIZE + 1];
	ssize_t	curr;
	ssize_t	read;
}			t_stream;

typedef struct t_line
{
	char	*line;
	ssize_t	len;
}			t_line;

char	*get_next_line(int fd);

ssize_t	search_newline(const char *buffer, ssize_t chars_read);

char	*append(t_line *line_s, const char *buffer, ssize_t bline_size);

void	my_memcpy(char *appended_string,
			const char *line_or_buffer, ssize_t size);

void	read_into_buff(int fd, t_stream *stream);

#endif /* GET_NEXT_LINE_H */
