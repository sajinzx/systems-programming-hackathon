#ifndef INPUTBUFFER_H
#define INPUTBUFFER_H

#include <string>
#include <vector>

class inputbuffer {
private:
    std::vector<std::string> buffer;

public:
    void setbuffer(std::string x);
    void print_history();
};

#endif 
