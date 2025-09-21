#include <string>
#include <iostream>
#include "Board.h"



int main(){

    int input_board_height;
    int input_board_width;

    std::cout << "Enter board height: ";
    std::cin >> input_board_height;

    std::cout << "Enter board width: ";
    std::cin >> input_board_width;

    Board generated_board{input_board_width, input_board_height};
    
    generated_board.place_mines();
    generated_board.update_counts();
    generated_board.revealed_board();
    
    
}

