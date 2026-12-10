/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ajeremy <ajeremy@student.42lisboa...>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 14:24:16 by ajeremy           #+#    #+#             */
/*   Updated: 2026/12/10 14:24:22 by ajeremy          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

char	*get_next_line(int fd)
{
	t_line			ln_s;
	static t_stream	strm;
	ssize_t			newline;

	ln_s.line = NULL;
	ln_s.len = 0;
	while (1)
	{
		read_into_buff(fd, &strm);
		if (strm.read < 1)
			break ;
		newline = search_newline(strm.buff + strm.curr, strm.read - strm.curr);
		if (newline > -1)
		{
			ln_s.line = append(&ln_s, strm.buff + strm.curr, newline);
			strm.curr += newline;
			break ;
		}
		ln_s.line = append(&ln_s, strm.buff + strm.curr, strm.read - strm.curr);
		if (!ln_s.line)
			break ;
		ln_s.len += strm.read - strm.curr;
		strm.curr += strm.read - strm.curr;
	}
	return (ln_s.line);
}
