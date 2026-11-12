#include "get_next_line.h"
#include <fcntl.h>
#include <stdio.h>

int	main(int c, char **v)
{
	int	fd;
	int i;
	char *line;

	(void)c;
	i = 0;
	fd = open(v[1], O_RDONLY);
	while((line = get_next_line(fd)) != NULL)
	{
		i++;
		printf("ligne %d: %s\n", i, line);
	}
	free(line);
	close(fd);
	return(0);
}
