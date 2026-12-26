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

    int *moves = KnightGen(&board, 113, -1);
    board.ChessBoard[113] = 0;
    board.ChessBoard[moves[0]] = 2;

    PrintBoard(&board);


    for(int i = 0; i < 8; i++)
    {

         printf("%d\n", moves[i]);

    }


    printf("BISHOP GEN CHECKKKKKK");

    int *Bmoves = BishopGen(&board, 2, 1);

    printf("ye");
    
    for(int i = 0; i < 13; i++)
    {

         printf("moves: %d\n", Bmoves[i]);

    }

    printf("ye2");

    board.ChessBoard[52] = BISHOP;

    PrintBoard(&board);

    int *BmovesAgain = BishopGen(&board, 52, 1);
printf("ye3");

    for(int i = 0; i < 13; i++)
    {

         printf("moves: %d\n", BmovesAgain[i]);

    }


    printf("done\n");
}
