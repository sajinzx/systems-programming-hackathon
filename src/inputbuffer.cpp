#include "inputbuffer.hpp"
#include <iostream>

void inputbuffer::setbuffer(std::string x) {
    buffer.push_back(x);
}

void inputbuffer::print_history() {
    for (size_t i = 0; i < buffer.size(); i++) {
        std::cout << buffer[i] << "\n";
    }
}
