#include "board.h"


Board* init_board(){
    Board* board = (Board*) malloc(sizeof(Board));
    board->pieces[0] = 0x000000000000FF00; // White Pawns
    board->pieces[1] = 0x0000000000000042; // White Rooks
    board->pieces[2] = 0x0000000000000024; // White Knights
    board->pieces[3] = 0x0000000000000018; // White Bishops
    board->pieces[4] = 0x0000000000000008; // White Queen
    board->pieces[5] = 0x0000000000000010; // White King
    board->pieces[6] = 0x00FF000000000000; // Black Pawns
    board->pieces[7] = 0x4200000000000000; // Black Rooks
    board->pieces[8] = 0x2400000000000000; // Black Knights
    board->pieces[9] = 0x1800000000000000; // Black Bishops
    board->pieces[10] = 0x0800000000000000; // Black Queen
    board->pieces[11] = 0x1000000000000000; // Black King
    board->occupancies[white] = 0x000000000000FFFF;
    board->occupancies[black] = 0xFFFF000000000000;
    board->occupancies[color_nb] = 0xFFFFFFFFFFFFFFFF;
    return board;
}


int get_piece_index(int color, int piece_type){
    return (color*6 + piece_type);
}