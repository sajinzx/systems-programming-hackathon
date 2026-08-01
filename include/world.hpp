#ifndef WORLD_HPP
#define WORLD_HPP

#include "player.hpp"
#include <string>
#include <unordered_map>
#include <vector>

class world {
private:
    std::vector<player> players;
    std::unordered_map<long int, player> player_id;

public:
    void addplayer(long int x, std::string n, std::string e);
    bool validate_player(long int x, std::string n, std::string e);
    void display_players();
};

#endif
