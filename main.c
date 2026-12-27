#include <stdio.h>
#include <grid.h>

int main(int argc, char *argv[])
{
    int width = 0, length = 0;
    Grid grid;

    if (scanf("%d%d", &width, &length) == 2)
    {
        grid_init(&grid, width, length);
    }
}