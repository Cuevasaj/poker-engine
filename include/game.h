#ifndef GAME_H
#define GAME_H
#include "actions.h"
#include "table.h"

typedef struct GameState
{
    Table table;

} GameState;

// ACTION_NEW_GAME,
// ACTION_JOIN_TABLE,
// ACTION_ADD_BOT,

// Handler function

void game_handle_action(GameState *game, Action action);

#endif