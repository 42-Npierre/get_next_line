#include "get_next_line.h"
#include <fcntl.h>
#include <stdio.h>

int    main(int ac, char **av)
{
    int        fd;
    int        i;
    char    *line;

    if (ac < 2 || ac > 3)
        return (1);
    fd = open(av[1], O_RDONLY);
    if (fd == -1)
        return (1);
    i = 0;
    while (ac == 2 || i < atoi(av[2]))
    {
        line = get_next_line(fd);
        if (!line)
            break ;
        printf("%s", line);
        free(line);
        i++;
    }
    close(fd);
    return (0);
}
