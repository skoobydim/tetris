#ifndef FIELD_H
#define FIELD_H

#include "tetris.h"

void field_init(game_t *g);
int field_check_collision(game_t *g, piece_t *p);

#endif