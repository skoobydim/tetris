#include <string.h>
#include "file.h"
#include "piece.h"

void field_init(game_t *g)
{
    memset(g->cells, 0, sizeof(g->cells));
}

int field_check_collision(game_t *g, piece_t *p)
{
    int px, py;

    for (py = 0; py < PIECE_SIZE; py++) {
        for (px = 0; px < PIECE_SIZE; px++) {
            if (!piece_get_cell(p->type, p->rotation, px, py))
                continue;

            int fx = p->x + px;
            int fy = p->y + py;

            if (fx < 0 || fx >= FIELD_WIDTH || fy >= FIELD_HEIGHT)
                return 1;

            if (fy >= 0 && g->cells[fy][fx] != 0)
                return 1;
        }
    }
    return 0;
}