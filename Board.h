#include <array>
#include <iostream>
#include "Tile.h"


class Board{
    private:
        //std::array<std::array<int,8>, 8> board_array{};
        int mine_count; 
        int m_width_board;
        int m_height_board;
        int m_total_size;
        Tile* dynamic_array;

    public:
        Board(int board_width, int board_height);
        void make_dynamic_array();
        void place_mines();
        void update_counts();
        void revealed_board();
        ~Board(){
            delete[] dynamic_array;
            
        }
};




