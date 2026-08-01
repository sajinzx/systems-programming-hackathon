#include "console.hpp"
#include "inputbuffer.hpp"
#include <iostream>
#include <sstream>
#include <vector>
#include "world.hpp"

void console::call_console() {
    inputbuffer ib; 
    std::string input;
    world w1; // Moved outside the loop to persist state/players

    while (true) {
        std::cout << "ironhold> ";
        std::getline(std::cin, input); // Reads the whole line including spaces

        if (input.empty()) continue;

        std::stringstream ss(input);
        std::string word;
        std::vector<std::string> words;

        while (ss >> word) {
            words.push_back(word);
        }

        // Handle commands based on the first word
        if (words[0] == ".quit") {
            std::cout << "\n";
            break;
        } 
        else if (words[0] == ".help") {
            std::cout << " .quit         Shut down the world engine\n";
            std::cout << " .help         Show this message\n";
            std::cout << " .version      Show engine version\n";
            std::cout << " .status       Show world status\n";
            std::cout << " .history      Show history\n";
        } 
        else if (words[0] == ".version") {
            std::cout << "Chronicle v0.1 - Ironhold World Engine\n";
        } 
        else if (words[0] == ".status") {
            std::cout << "feature yet to develop\n";
        } 
        else if (words[0] == ".history") {
            ib.print_history();
        }
        else if (words[0] == "SPAWN") {
            
            if (words.size() >= 4) {
                try {
                    // words[1] = id, words[2] = name, words[3] = type
                    bool x=w1.validate_player(std::stoi(words[2]), words[3], words[4]);
                    if(x==true)std::cout << "Spawned\n";
                } catch (const std::exception& e) {
                    std::cout << "Error: Invalid ID argument (must be a number)\n";
                }
            } else {
                std::cout << "Usage: spawn <id> <name> <type>\n";
            }
        }
        else if (input == "LIST PLAYERS" || input == "list players") {
            w1.display_players();
        }
        else {
            std::cout << "yet to develop\n";
        }

        ib.setbuffer(input);
    }
}
