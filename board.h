#define CHESSBOARD_LENGTH 128
#define CHESSBOARD_ARRAY {ROOK, KNIGHT, BISHOP, QUEEN, KING, BISHOP, KNIGHT, ROOK}

enum
{
    EMPTY,
    PAWN,
    KNIGHT,
    BISHOP,
    ROOK,
    QUEEN,
    KING,
    
};



typedef struct
{
    int ChessBoard[CHESSBOARD_LENGTH]; 
    int Turn; // white = 1, black = -1
    int CastlingRights; // 1111 
    int Passant;
    int DrawCount;
} Board;


void InitBoard(Board *b);

void PrintBoard(const Board *b);

// we are going to use 0X88
// basically double our array size but anything on the 0X88 is invalid
// so we go up to 0x77 (hex) and do a check like (sq & 0x88), where 0 is false so its on the board and anything else = off the board
// in the actual list in terms of int we are doing like 8 gaps of valid and invalid values, so we will be using bits to read the board pretty much


