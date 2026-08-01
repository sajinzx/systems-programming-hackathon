#include "world.hpp"
#include <iostream>

void world::addplayer(long int x, std::string n, std::string e) {
    player p1(x, n, e);
    // REMOVED the '!' so it inserts only if the ID is NOT found
    if (player_id.find(x) == player_id.end()) { 
        player_id.insert({x, p1});
        players.push_back(p1);
    } else {
        std::cout << "Duplicate Player id\n"; 
    }
}

bool world::validate_player(long int x, std::string n, std::string e) {
    if (x <= 0) {
        std::cout << "Error: ID must be positive\n";
        return false;
    }
    if (n.size() > 32) {
        std::cout << "Error: username too long (max 32 chars).\n";
        return false;
    }
    // Match the exact "syntax error" string expected by your shell script test
    if (e.empty()) { 
        std::cout << "Syntax Error: Missing email\n"; 
        return false;
    }
    if (e.size() > 255) {
        std::cout << "Error: email too long (max 255 chars).\n";
        return false;
    }


    addplayer(x, n, e);
    return true;
}

void world::display_players() {
    int n = players.size();
    for (auto& player : players) {
        player.print_player();
        std::cout << "\n";
    }
    std::cout << n << " entities\n";
}
