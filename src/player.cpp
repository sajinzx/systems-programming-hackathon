#include "player.hpp"
#include <iostream>


player::player(long int x, std::string un, std::string e) 
    : id(x), username(un), email(e) {}


void player::print_player() {
    std::cout <<"["<<id<<"]"<<" " << username << " " << email << "\n";
}
