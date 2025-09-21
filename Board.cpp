#include <array>
#include "Board.h"
#include <cstdlib>
#include <time.h>



Board::Board(int board_width, int board_height){
    mine_count = 10;
    m_width_board = board_width;
    m_height_board = board_height;
    m_total_size = m_width_board * m_height_board;
    make_dynamic_array();
}

 void Board::make_dynamic_array(){
    dynamic_array = new Tile[m_total_size];
 }

void Board::place_mines(){
    srand (time(NULL));
    // int random_row;
    // int random_column;

    while(mine_count > 0){
        int random_tile = rand() % m_total_size;

        // random_row = rand() % 8;
        // random_column = rand() % 8;
        // if(board_array[random_row][random_column] != 9){
        //     board_array[random_row][random_column] = 9;   //9 signifies a bomb.
        //     mine_count -= 1;
        // }

        if(dynamic_array[random_tile].get_tile_value() != 9){
            dynamic_array[random_tile].set_tile_value(9); //9 signifies a bomb.
            mine_count -=1;
        }

        
    }

};

void Board::revealed_board(){

for(int i = 0; i < m_width_board; i++){
    std::cout << "|---";
}
std::cout << "|\n";
//std::cout << "|---|---|---|---|---|---|---|---|\n";
for(int rows = 0; rows < m_height_board; rows++){
        for(int columns = 0; columns < m_width_board; columns++){
            int tile_location = (m_width_board * rows) + columns;
            if(dynamic_array[tile_location].get_tile_value() == 9){
                std::cout << "| " <<'M' << " ";
            }
            else{
            std::cout << "| " << dynamic_array[tile_location].get_tile_value() << " ";
            }
        }
        std::cout <<"|\n";
        for(int i = 0; i < m_width_board; i++){
            std::cout << "|---";
        }
        
        std::cout << "|\n";
    };

};


//Tile[((m_width_board * (rows-1)) + (columns -1))].get_tile_value()


void Board::update_counts(){
    
    for(int rows = 0; rows < m_height_board; rows++){
        for(int columns = 0; columns < m_width_board; columns++){   
            int tile_location = (m_width_board * rows) + columns;
            if((dynamic_array[tile_location].get_tile_value()) != 9 ){
                int count_bombs = 0;
                if((dynamic_array[((m_width_board * (rows-1)) + (columns -1))].get_tile_value() == 9) && (rows-1) > -1 && (columns-1) > -1 && (rows-1) < m_height_board && (columns-1) < m_width_board){
                    count_bombs += 1;
                };

                if((dynamic_array[((m_width_board * (rows-1)) + (columns))].get_tile_value() == 9) && (rows-1) > -1 && columns > -1 && (rows-1) < m_height_board && columns < m_width_board){
                    count_bombs += 1;
                };

                if((dynamic_array[((m_width_board * (rows-1)) + (columns + 1))].get_tile_value() == 9) && (rows-1) > -1 && (columns+1) > -1 && (rows-1) < m_height_board && (columns+1) < m_width_board){
                    count_bombs += 1;
                };

                if((dynamic_array[((m_width_board * (rows)) + (columns + 1))].get_tile_value() == 9) && rows > -1 && (columns+1) > -1 && rows < m_height_board && (columns+1) < m_width_board){
                    count_bombs += 1;
                };

                if((dynamic_array[((m_width_board * (rows + 1)) + (columns + 1))].get_tile_value() == 9) && (rows+1) > -1 && (columns+1) > -1 && (rows+1) < m_height_board && (columns+1) < m_width_board){
                    count_bombs += 1;
                };

                if((dynamic_array[((m_width_board * (rows + 1)) + (columns))].get_tile_value() == 9) && (rows+1) > -1 && columns > -1 && (rows+1) < m_height_board && columns < m_width_board){
                    count_bombs += 1;
                };

                if((dynamic_array[((m_width_board * (rows + 1)) + (columns - 1))].get_tile_value() == 9) && (rows+1) > -1 && (columns-1) > -1 && (rows+1) < m_height_board && (columns-1) < m_width_board){
                    count_bombs += 1;
                };

                if((dynamic_array[((m_width_board * (rows)) + (columns - 1))].get_tile_value() == 9) && rows > -1 && (columns-1) > -1 && rows < m_height_board && (columns-1) < m_width_board){
                    count_bombs += 1;
                };

            dynamic_array[tile_location].set_tile_value(count_bombs);
            }

        };
    }
};

