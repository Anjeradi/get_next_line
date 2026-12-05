#include <unistd.h>
#include <stdio.h>
#include <fcntl.h>
#include "get_next_line.h"

int main(void)
{
	char *line;
	int fd = open("test.txt", O_RDONLY);

	line = get_next_line(fd);
	while (line)
	{
		printf("%s", line);
		free(line);
		sleep(3);
		line = get_next_line(fd);
	}
	close(fd);
}
