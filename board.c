#include "board.h"
#include <stdio.h>
#include <ctype.h>

void InitBoard(Board *b)
{
    int chessBoardArray[] = {ROOK, KNIGHT, BISHOP, QUEEN, KING, BISHOP, KNIGHT, ROOK};
    // empty the board
    for(int i = 0; i < CHESSBOARD_LENGTH; i++)
    {
        b->ChessBoard[i] = EMPTY;
    }

    for(int file = 0; file < 8; file++)
    {
       b->ChessBoard[file] = chessBoardArray[file];

       b->ChessBoard[(file + 16)] = PAWN;

       b->ChessBoard[(file + (16 * 6))] = -PAWN;

       b->ChessBoard[(file + (16 * 7))] = -chessBoardArray[file];

    }    

}

void PrintBoard(const Board *b)
{

    char pieceConversionArray[] = {'.', 'P', 'N', 'B', 'R', 'Q', 'K'};

    // FILE
    for(int file = 7; file >= 0; file--)
    {
        printf("%d   |", file + 1);
        // RANK
        for(int rank = 0; rank < 8; rank++)
        {
            int pieceNum = b->ChessBoard[rank + (file * 16)];
            int pieceColour = pieceNum > 0 ? 1 : 0;
            char piece;

            if(!pieceColour)
            {
                piece = tolower(pieceConversionArray[pieceNum * -1]);
            }
            else
            {
                piece = pieceConversionArray[pieceNum];
            }
            printf("%c ", piece);
        }
        
        printf("\n");
    }

    printf("    -----------------");
    printf("\n");
    printf("     a b c d e f g h\n");

}