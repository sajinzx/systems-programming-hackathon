#include "inputbuffer.cpp"
#include <iostream>
#include <string>
using namespace std;

class console {
private:
  string input;

public:
  void call_console() {
    inputbuffer ib = inputbuffer();
    while (1) {
      cout << "ironhold> ";
      cin >> input;
      if (input == ".quit") {
        cout << "```\n";
        break;
      } else if (input == ".help") {
        cout << " .quit         Shut down the world engine\n";
        cout << " .help         Show this message\n";
        cout << " .version      Show engine version\n";
        cout << " .status       Show world status\n";
        cout << " .history      Show history\n";
      } else if (input == ".version") {
        cout << "Chronicle v0.1 - Ironhold World Engine\n";
      } else if (input == ".status") {
        cout << "feature yet to devolop\n";
      } else if (input == ".history") {
        ib.print_history();
      } else {
        cout << "yet to devolop\n";
      }
      ib.setbuffer(input);
    }
  }
};