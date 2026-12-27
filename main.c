#include <stdio.h>

int main(int argc, char *argv[])
{
    int width = 0, length = 0;
    if (scanf("%d%d", &width, &length) == 2)
    {
        grid(width, length);
    }
}