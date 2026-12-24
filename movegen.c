#include "movegen.h"
#include <stdlib.h>
#include <stdio.h>


int knightSpaceFree(const Board *board, const int colour, const int piece)
{
    if(piece & 0x88) 
    {
        return 0;
    }
    if(colour > 0)
    {
        if(board->ChessBoard[piece] <= 0)
        {
            return 1;
        }

        return 0;
    }

    if(board->ChessBoard[piece] >= 0)
    {
        return 1;
    }

    return 0;

}


int *knightGen(Board *board, int sq, int colour)
{
    int *knightArray =  malloc(sizeof(int) * 8);
    int positions[] = {31, 33, 14, 18, -14, -18, -31, -33};

    for(int i = 0; i < 8; i++)
    {
        knightArray[i] = -1;
    }


    if(knightArray)
    {

        int index = 0;

        for(int i = 0; i < 8; i ++)
        {

            
            int piece = sq + positions[i];

            
            if(knightSpaceFree(board, colour, piece))
            {
                knightArray[index] = piece;
                index++;
            }  

        }
        return knightArray;

    }

    // to my future
    // we are gnna return an int pointer and the caller will be like int *moves = knightGen()
    // we will do malloc based on all possible move count of the actual piece? like all possible move count the actual piece could do at any given moment yk
    // or we calculate all legal moves and malloc based off that, tho we then need to recalculate it
    // then we just return the pointer adn the caller frees the memory after we use it
}

// start wiht pseudo legal and then we'll add the legal checks afterwords

