#include "board.h"

// 0rrr0fff


// move generator

// start at knight
// knight func will take a const readable board type, the coordinate of the piece they want to move, the actual piece, its colour
// return a LIST of int, of moves that are doable, which would be its board[INDEX], the actual index
// either legal move gen
// or pseudo legal (move gen that allows for 'illegal' moves that put hte king in check)

// ok we do legal gen ig
// we need to check mainly 2 types of checks
// diagonal check file
// or same file check thing
 

// either check EVERY other side piece and see if they put us in check

// or we start from the king and keep going out to see if we are in check?

enum
{
    OFF_BOARD,
    OWN_PIECE,
    EMPTY_SQUARE,
    ENEMY_PIECE,
    ERROR = -1
};

int *KnightGen(Board *board, int sq, int colour);

int *BishopGen(Board *board, int sq, int colour);