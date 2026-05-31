#ifndef ACTIONS_H
#define ACTIONS_H
#include "player.h"

// local game -> local menu| Solo play - auto join table and you can add bots| should have a back button
// once bots are added, there should be a start game button | Need at least one bot
typedef enum
{
    ACTION_NEW_GAME,
    ACTION_JOIN_TABLE,
    ACTION_ADD_BOT,

} ActionType;

typedef struct Action
{
    ActionType type;
    int player_index;
    float amount;
    Player player;

} Action;

#endif