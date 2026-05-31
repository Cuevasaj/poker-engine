#include "game.h"

static void game_new_game(GameState *game, Action action);
static void game_join_table(GameState *game, Action action);
static void game_add_bot(GameState *game, Action _action);

// Handler function

void game_handle_action(GameState *game, Action action)
{

    if (action.type == ACTION_NEW_GAME)
    {
        game_new_game(game, action);
    }
    else if (action.type == ACTION_JOIN_TABLE)
    {
        game_join_table(game, action);
    }
    else if (action.type == ACTION_ADD_BOT)
    {
        game_add_bot(game, action);
    }
};

// action handlers
static void game_new_game(GameState *game, Action action)
{

    game->table.deck = new_deck();
};
static void game_join_table(GameState *game, Action action)
{
    add_player(&game->table, action.player);
};
static void game_add_bot(GameState *game, Action _action)
{
    // Hard coded for now
    Player lex;
    lex.name = "lexi";
    lex.stack = 1000.00;

    add_player(&game->table, lex);
};