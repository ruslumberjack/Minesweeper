#include "Tile.h"

int Tile::get_tile_value(){
    int tile_value = m_tile_value;
    return tile_value;
}

void Tile::set_tile_value(int new_tile_value){
    m_tile_value = new_tile_value;
}

