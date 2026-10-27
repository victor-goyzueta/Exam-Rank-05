#include <unistd.h>
#include <stdio.h>
#include <stdlib.h>

int width, height;

int	count(char *board, int x, int y)
{
	int dx, dy, nx, ny, count = 0;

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
	char *newboard = calloc(width * height, sizeof(char));
	if (!newboard)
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
				newboard[y * width + x] = 1;
			else if (!(*board)[y * width + x] && n == 3)
				newboard[y * width + x] = 1;
		}
	}
	free(*board);
	*board = newboard;
}

void	printboard(char * board)
{
	for (int i = 0; i < width * height; i++)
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

	char *board = calloc(width * height, sizeof(char));
	if (!board)
		return 1;
	
	int x = 0;
	int y = 0;
	int pen = 0;
	
	char c;
	while ((read(0, &c, 1)) > 0)
	{
		if (c == 'x')
			pen = !pen;
		else if (c == 'w' && y > 0)
			y--;
		else if (c == 's' && y < height - 1)
			y++;
		else if (c == 'a' && x > 0)
			x--;
		else if (c == 'd' && x < width - 1)
			x++;
		if (pen)
			board[y * width + x] = 1;
	}
	while (iter--)
		iterate(&board);
	printboard(board);
	free(board);
	return 0;
}
