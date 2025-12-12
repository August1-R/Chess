#ifndef BOARD_H
#define BOARD_H
#include <stdint.h>


typedef uint64_t Bitboard;

enum Color {
    white = 0,
    black = 1,
    color_nb = 2 
};

enum PieceType {
    PAWN = 0,
    KNIGHT = 1,
    BISHOP = 2,
    ROOK = 3,
    QUEEN = 4,
    KING = 5,
    PIECE_NB = 6
};


typedef struct {
    Bitboard pieces[12];
    Bitboard occupancies[3];
} Board;

Board* init_board();
int get_piece_index(int color, int piece_type);

#endif