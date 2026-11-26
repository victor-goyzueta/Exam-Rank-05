#include <stdio.h>
#include <stdlib.h>

int	solve(FILE *fp)
{
<<<<<<< HEAD
	int height, width = 0, max = 0, mx = 0, my = 0, err = 0;
	char e, o, f;

	if (fscanf(fp, "%d %c %c %c", &height, &e, &o, &f) != 4)
		return 1;
	
	if (fgetc(fp) != '\n')
		return 1;
	if (height <= 0 || e == o || e == f || o == f || e < 32 || e > 126 || o < 32 || o > 126 || f < 32 || f > 126)
		return 1;

	char *line = NULL;
	size_t len = 0;

	if (getline(&line, &len, fp) <= 0)
	{
		free(line);
		return 1;
	}

	while (line[width] && line[width] != '\n')
		width++;

	if (width == 0)
	{
		free(line);
		return 1;
	}

	char	*map = calloc(height * (width + 1), sizeof(char));
	int		*dp = calloc(height * width, sizeof(int));

	if (!map || !dp)
	{
		free(line);
		if (map)
			free(map);
		if (dp)
			free(dp);
		return 1;
	}
	
	
}

int main(int argc, char **argv)
=======
	int height, width, max, mx, my, err = 0;
	char e, o, f;

	if (fscanf(fp, "%d %c %c %c", &h, &e, &o, &f) != 4)
		return 1;
}

int	main(int argc, char **argv)
>>>>>>> 63591f14d1e1a83f896463cb39acd71dc63dc651
{
	if (argc == 1)
	{
		if (solve(stdin) != 0)
			fputs("map error\n", stderr);
	}
	else
	{
		for (int i = 1; i < argc; i++)
		{
			FILE *fp = fopen(argv[i], "r");

			if (!fp || solve(fp) != 0)
<<<<<<< HEAD
				fputs("map error\n", stderr);
			if (fp)
				close(fp);
=======
				return 1;
			if (fp)
				fclose(fp);
>>>>>>> 63591f14d1e1a83f896463cb39acd71dc63dc651
			if (i < argc - 1)
				fputs("\n", stdout);
		}
	}
	return 0;
<<<<<<< HEAD
}
=======
}
>>>>>>> 63591f14d1e1a83f896463cb39acd71dc63dc651
