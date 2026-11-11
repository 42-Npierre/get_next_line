#include "get_next_line.h"
#include <fcntl.h>
#include <stdio.h>

int	main()
{
	int	fd;
	int i;
	char *line;

	i = 0;
	fd = open("test.txt", O_RDWR);
	while((line = get_next_line(fd)) != NULL)
	{
		i++;
		printf("ligne %d: %s\n", i, line);
		free(line);
	}
	close(fd);
	return(0);
}
