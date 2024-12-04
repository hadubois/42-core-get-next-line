#include "get_next_line.h"

int	main(void)
{
	int	fd;

	fd = open("./file.txt", O_RDONLY);
	if (fd == -1)
	{
		printf("EXIT_FAILURE");
		return (EXIT_FAILURE);
	}
	printf("fichier ouvert\n");
	get_next_line(fd);
	close(fd);
	return (EXIT_SUCCESS);
}
