#include <stdlib.h>
#include "game.h"
#include "file.h"
#include "piece.h"

static void spawn_random_piece(game_t *g)
{
    int type = rand() % PIECE_TYPES;
    piece_spawn(&g->current, type);
}

void game_init(game_t *g)
{
    field_init(g);
    g->score = 0;
    g->game_over = 0;
    spawn_random_piece(g);
}