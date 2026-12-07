/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_bonus.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ajeremy <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 16:04:23 by ajeremy           #+#    #+#             */
/*   Updated: 2026/12/07 21:36:56 by ajeremy          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line_bonus.h"

char	*get_next_line(int fd)
{
	t_line			ln;
	static t_stream	s[MAX_FDS];
	ssize_t			newline;

	if (fd < 0)
		return (NULL);
	ln.line = NULL;
	ln.len = 0;
	while (1)
	{
		read_into_buff(fd, &s[fd]);
		if (s[fd].read < 1)
			break ;
		newline = search_nl(s[fd].buff + s[fd].curr, s[fd].read - s[fd].curr);
		if (newline > -1)
		{
			ln.line = append(&ln, s[fd].buff + s[fd].curr, newline);
			s[fd].curr += newline;
			break ;
		}
		ln.line = append(&ln, s[fd].buff + s[fd].curr, s[fd].read - s[fd].curr);
		if (!ln.line)
			break ;
		ln.len += s[fd].read - s[fd].curr;
		s[fd].curr += s[fd].read - s[fd].curr;
	}
	return (ln.line);
}
