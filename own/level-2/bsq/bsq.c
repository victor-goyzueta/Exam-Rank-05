#include <stdio.h>
#include <stdlib.h>

int solve(FILE *fp)
{
    int h, w = 0, max = 0, mx = 0, my = 0, err = 0;
    char e, o, f;
    
    // 1. Parse header line and consume trailing newline
    if (fscanf(fp, "%d %c %c %c", &h, &e, &o, &f) != 4)
        return 1;

    if (fgetc(fp) != '\n')
        return 1;

    if (h <= 0 || e == o || e == f || o == f || e < 32 || e > 126 || o < 32 || o > 126 || f < 32 || f > 126)
        return 1;

    // 2. Read first line of grid to determine width 'w'
    char *line = NULL;
    size_t len = 0;

    if (getline(&line, &len, fp) <= 0)
    {
        free(line);
        return 1;
    }
    
    while (line[w] && line[w] != '\n')
        w++;

    if (w == 0)
    {
        free(line);
        return 1;
    }

    // 3. Allocate 1D flat arrays
    char *map = malloc(h * (w + 1));
    int *dp = calloc(h * w, sizeof(int));

    if (!map || !dp)
    {
        free(line);
        free(map);
        free(dp);
        return 1;
    }

    // 4. Read grid and compute DP in a single pass
    for (int r = 0; r < h && !err; r++)
    {
        int c = 0;
        while (line[c] && line[c] != '\n')
            c++;

        if (c != w)
            err = 1; // Row width mismatch

        for (c = 0; c < w && !err; c++)
        {
            if (line[c] != e && line[c] != o)
                err = 1; // Invalid character

            map[r * (w + 1) + c] = line[c];
            
            if (line[c] == e)
            {
                int i = r * w + c;

                if (r == 0 || c == 0) 
                    dp[i] = 1;

                else
                {
                    int min = dp[(r - 1) * w + c];              // Top

                    if (dp[r * w + c - 1] < min)                // Left
                        min = dp[r * w + c - 1];

                    if (dp[(r - 1) * w + c - 1] < min)          // Top-Left
                        min = dp[(r - 1) * w + c - 1];
                    
                    dp[i] = min + 1;
                }
                
                // Strict '>' enforces top-most, left-most tie-breaker
                if (dp[i] > max)
                {
                    max = dp[i];
                    mx = c;
                    my = r;
                }
            }
        }

        map[r * (w + 1) + w] = '\0'; // Null-terminate row

        if (!err && r < h - 1 && getline(&line, &len, fp) <= 0) 
            err = 1;
    }

    // Catch invalid extra lines at EOF
    if (!err && getline(&line, &len, fp) > 0)
        err = 1;

    // 5. Draw square and print
    if (!err)
    {
        for (int r = my - max + 1; r <= my; r++)
            for (int c = mx - max + 1; c <= mx; c++)
                map[r * (w + 1) + c] = f;

        for (int r = 0; r < h; r++)
        {
            fputs(&map[r * (w + 1)], stdout);
            fputs("\n", stdout);
        }
    }

    // 6. Cleanup
    free(line); 
    free(map); 
    free(dp);
    return err;
}

int main(int ac, char **av)
{
    if (ac == 1)
    {
        if (solve(stdin) != 0) 
            fputs("map error\n", stderr);
    }

    else
    {
        for (int i = 1; i < ac; i++)
        {
            FILE *fp = fopen(av[i], "r");

            if (!fp || solve(fp) != 0) 
                fputs("map error\n", stderr);
            if (fp) 
                fclose(fp);
            if (i < ac - 1) 
                fputs("\n", stdout);
        }
    }
    return 0;
}
