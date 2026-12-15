#include <string.h>
#include "file.h"

void field_init(game_t *g)
{
    memset(g->cells, 0, sizeof(g->cells));
}