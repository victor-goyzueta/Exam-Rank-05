#include <unistd.h>
#include <stdio.h>
#include <stdlib.h>

int	width, height;

int	count(char *board, int x, int y)
{
	int nx, ny, dx, dy, count = 0;
	for (dy = -1; dy <= 1; dy++)
	{
		for (dx = -1; dx <= 1; dx++)
		{
			if (!dx && !dy)
				continue ;
			nx = x + dx;
			ny = y + dy;
			if (nx >= 0 && ny >= 0 && nx < width && ny < height)
				count += board[ny * width + nx];
		}
	}
	return count;
}

void	iterate(char **board)
{
	char *newboar = calloc(width * height, sizeof(char));
	if (!newboar)
	{
		free(*board);
		exit(EXIT_FAILURE);
	}
	for (int y = 0; y < height; y++)
	{
		for (int x = 0; x < width; x++)
		{
			int n = count(*board, x, y);
			if ((*board)[y * width + x] && (n == 2 || n == 3))
				newboar[y * width + x] = 1;
			else if (!(*board)[y * width + x] && n == 3)
				newboar[y * width + x] = 1;
		}
	}
	free(*board);
	*board = newboar;
}

void	prinntboard(char *board)
{
	for (size_t i = 0; i < (width * height); i++)
	{
		if (board[i])
			putchar('0');
		else
			putchar(' ');
		if ((i + 1) % width == 0)
			putchar('\n');
	}
}

int	main(int argc, char **argv)
{
	if (argc != 4)
		return 1;
	
	width = atoi(argv[1]);
	height = atoi(argv[2]);
	int iter = atoi(argv[3]);

	int x = 0;
	int y = 0;
	int pen = 0;

	char *board = calloc(width * height, sizeof(char));
	if (!board)
		return 1;

	char c;

	while ((read(0, &c, 1)) > 0)
	{
		if (c == 'x')
			pen = !pen;
		else if (c == 'w' && x > 0)
			x--;
		else if (c == 's' && x < width - 1)
			x++;
		else if (c == 'a' && y > 0)
			y--;
		else if (c == 'd' && y < height - 1)
			y++;
		if (pen)
			board[y * width + x] = 1;
	}

	while (iter--)
		iterate(&board);
	printboard(board);
	free(board);
	return 0;	
}
