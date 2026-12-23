#include <stdio.h>
#include "board.h"

int main()
{

    Board board =
    {
        .ChessBoard = {0},
        .CastlingRights = 0x88,
        .DrawCount = 0,
        .Passant = -1,
        .Turn = 1
    };





    InitBoard(&board);
    PrintBoard(&board);
}
