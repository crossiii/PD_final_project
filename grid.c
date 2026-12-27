#include <stdio.h>
#include <grid_init.h>

void grid(int width, int length)
{
    grid_init();
    char barrier[2] = {"-", "|", " "};

    // GRID row 0
    for (int i = 0; i < (width + 2); i++)
    {
        grid[0][i] = barrier[0];
    }

    // GRID row 1 ~ (length)
    for (int j = 1; j <= length; j++)
    {
        grid[j][0] = barrier[1];
        for (int i = 1; i <= width; i++)
        {
            grid[j][i] = barrier[2];
        }
        grid[j][width + 1] = barrier[1];
    }
    for (int i = 0; i < (width + 2); i++)
    {
        grid[length + 1][i] = barrier[0];
    }

}