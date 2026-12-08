#include <stdio.h>
#include <fcntl.h>
#include "get_next_line_bonus.h"

int main(void)
{
	int fd1, fd2, fd3;
	char *line;

	fd1 = open("test1.txt", O_RDONLY);
	fd2 = open("test2.txt", O_RDONLY);
	fd3 = open("test3.txt", O_RDONLY);

	line = get_next_line(fd1);
	printf("%s\n", line);
	free(line);
	
	line = get_next_line(fd2);
	printf("%s\n", line);
	free(line);
	
	line = get_next_line(fd3);
	printf("%s\n", line);
	free(line);

	line = get_next_line(fd1);
	printf("%s\n", line);
	free(line);
	
	line = get_next_line(fd2);
	printf("%s\n", line);
	free(line);
	
	line = get_next_line(fd3);
	printf("%s\n", line);
	free(line);
	
	return(0);
}
