/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_bonus.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ajeremy <ajeremy@student.42lisboa...>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 14:25:28 by ajeremy           #+#    #+#             */
/*   Updated: 2026/12/10 14:25:35 by ajeremy          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line_bonus.h"

char	*get_next_line(int fd)
{
	t_line			ln;
	static t_stream	s[MAX_FDS];
	ssize_t			newline;

	if (fd < 0 || fd > 1023)
		return (NULL);
	ln.line = NULL;
	ln.len = 0;
	while (1)
	{
		read_into_buff(fd, s + fd);
		if (s[fd].read < 1)
			break ;
		newline = search_nl(s[fd].buff + s[fd].curr, s[fd].read - s[fd].curr);
		if (newline > -1)
		{
			ln.line = append(&ln, s + fd, newline);
			break ;
		}
		ln.line = append(&ln, s + fd, s[fd].read - s[fd].curr);
		if (!ln.line)
			break ;
	}
	return (ln.line);
}
