#include "console.hpp"
#include "inputbuffer.hpp"
#include <iostream>

void console::call_console() {
    inputbuffer ib; // Simplified object creation
    while (true) {
        std::cout << "ironhold> ";
        std::cin >> input;
        
        if (input == ".quit") {
            std::cout << "```\n";
            break;
        } else if (input == ".help") {
            std::cout << " .quit         Shut down the world engine\n";
            std::cout << " .help         Show this message\n";
            std::cout << " .version      Show engine version\n";
            std::cout << " .status       Show world status\n";
            std::cout << " .history      Show history\n";
        } else if (input == ".version") {
            std::cout << "Chronicle v0.1 - Ironhold World Engine\n";
        } else if (input == ".status") {
            std::cout << "feature yet to devolop\n";
        } else if (input == ".history") {
            ib.print_history();
        } else {
            std::cout << "yet to devolop\n";
        }
        ib.setbuffer(input);
    }
}
