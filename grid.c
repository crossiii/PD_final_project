#include <grid.h>

void grid_init(Grid *grid, int width, int length)
{

    grid->width = width;
    grid->length = length;

    char barrier[2] = {'-', '|', ' '};

    // GRID row 0
    for (int i = 0; i < (width + 2); i++)
    {
        grid->cells[0][i] = barrier[0];
    }

    // GRID row 1 ~ (length)
    for (int j = 1; j <= length; j++)
    {
        grid->cells[j][0] = barrier[1];
        for (int i = 1; i <= width; i++)
        {
            grid->cells[j][i] = barrier[2];
        }
        grid->cells[j][width + 1] = barrier[1];
    }
    for (int i = 0; i < (width + 2); i++)
    {
        grid->cells[length + 1][i] = barrier[0];
    }
}