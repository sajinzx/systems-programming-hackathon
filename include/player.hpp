#ifndef PLAYER_HPP
#define PLAYER_HPP

#include <string>

class player {
private:
    long int id;
    std::string username;
    std::string email;

public:
    player()=default;
    player(long int x, std::string un, std::string e);


    void print_player();
};

#endif // PLAYER_HPP
