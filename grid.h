#ifndef GRID_H
#define GRID_H

#define MAX_WIDTH 52
#define MAX_LENGTH 52

typedef struct
{
    char cells[MAX_WIDTH][MAX_LENGTH];
    int width, length;
} Grid;

#endif