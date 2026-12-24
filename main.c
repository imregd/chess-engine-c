#include <stdio.h>
#include "board.h"
#include "movegen.h"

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


    printf("gonna move white knight rq\n");

    int *moves = knightGen(&board, 113, -1);
    board.ChessBoard[113] = 0;
    board.ChessBoard[moves[0]] = 2;

    PrintBoard(&board);


    for(int i = 0; i < 8; i++)
    {

         printf("%d\n", moves[i]);

    }

}
