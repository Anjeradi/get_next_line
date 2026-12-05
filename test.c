#include <unistd.h>
#include <stdio.h>
#include <fcntl.h>
#include "get_next_line_bonus.h"


int main(void)
{
	char *line;
	int fd1 = open("lorem.txt", O_RDONLY);
	int fd2 = open("c_reference.txt", O_RDONLY);
	int fd3 = open("assembly.txt", O_RDONLY);

	line = get_next_line(fd1);
	printf("Esto es fd1: %s", line);
	free(line);
	line = get_next_line(fd2);
	printf("Esto es fd2: %s", line);
	free(line);

	line = get_next_line(fd3);
	printf("Esto es fd3: %s", line);
	free(line);
	line = get_next_line(fd1);
	printf("Esto es fd1: %s", line);
	free(line);

	line = get_next_line(fd2);
	printf("Esto es fd2: %s", line);
	free(line);
	line = get_next_line(fd3);
	printf("Esto es fd3: %s", line);
	free(line);

	close(fd1);
	close(fd2);
	close(fd3);
}
