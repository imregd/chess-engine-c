#include "movegen.h"
#include <stdlib.h>
#include <stdio.h>


int SquareInfo(const Board *board, const int colour, const int square)
{
    if(square & 0x88) 
    {
        return OFF_BOARD;
    }

    if(board->ChessBoard[square] == 0)
    {
        return EMPTY_SQUARE;
    }

    if(colour > 0)
    {
        if(board->ChessBoard[square] < 0)
        {
            return ENEMY_PIECE;
        }

        return OWN_PIECE;
    }

    if(board->ChessBoard[square] >= 0)
    {
        return ENEMY_PIECE;
    }

    return OWN_PIECE;

}


int *KnightGen(Board *board, int sq, int colour)
{
    int *knightArray =  malloc(sizeof(int) * 8);

    if(knightArray)
    {
        for(int i = 0; i < 8; i++)
        {
            knightArray[i] = -1;
        }

        int positionOffset[] = {31, 33, 14, 18, -14, -18, -31, -33};

        int index = 0;

        for(int i = 0; i < 8; i ++)
        {
            int square = sq + positionOffset[i];

            int squareInfo = SquareInfo(board, colour, square);

            
            if(squareInfo > OWN_PIECE)
            {
                knightArray[index] = square;
                index++;
            }  

        }
        return knightArray;

    }

}

// start wiht pseudo legal and then we'll add the legal checks afterwords


int *BishopGen(Board *board, int sq, int colour)
{
    
    // max moves bishop can do is 13
    int *bishopMoves = malloc(sizeof(int) * 13);
    int index = 0;
    if(bishopMoves)
    {
        for(int i = 0; i < 13; i++)
        {
            bishopMoves[i] = -1;
        }


        int bishopOffset[] = {15, -15, 17, -17};

       
        for(int i = 0; i < 4; i++)
        {
            for(int rank = 1; rank <= 7; rank++)
            {
                int sqCheck = sq + (rank * bishopOffset[i]);

                int sqInfo = SquareInfo(board, colour, sqCheck);


                if(sqInfo == OFF_BOARD)
                {
                    break;
                }

                if(sqInfo == EMPTY_SQUARE || sqInfo == ENEMY_PIECE)
                {
                    bishopMoves[index] = sqCheck;
                    index++;
                }

                if(sqInfo == ENEMY_PIECE || sqInfo == OWN_PIECE)
                {
                    break;
                }

            }
        }
    }

   return bishopMoves;
}