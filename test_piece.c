#include <stdio.h>
#include "piece.h"

int main(void)
{
    int px, py;

    for (py = 0; py < PIECE_SIZE; py++) {
        for (px = 0; px < PIECE_SIZE; px++) {
            if (piece_get_cell(2, 0, px, py))
                printf("X");
            else
                printf(".");
        }
        printf("\n");
    }
    return 0;
}