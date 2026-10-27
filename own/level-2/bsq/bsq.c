#include <stdio.h>
#include <stdlib.h>

int	solve(FILE *fp)
{
	int height, width, max, mx, my, err = 0;
	char e, o, f;

	if (fscanf(fp, "%d %c %c %c", &h, &e, &o, &f) != 4)
		return 1;
}

int	main(int argc, char **argv)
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
				return 1;
			if (fp)
				fclose(fp);
			if (i < argc - 1)
				fputs("\n", stdout);
		}
	}
	return 0;
}