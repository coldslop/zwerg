//uci

#include <iostream>
#include <vector>
#include <string>
#include "engine.h"



using namespace std;

bool docommand(string cmd) {
    return true;
}

void initialize() {
    cout << "readyok" << endl;
}

void uci() {
    cout << "id name zwerg\nid author coldslop\n";
    cout << "uciok" << endl;
}

int main()
{
    string command;
    getline(cin, command);
    if (command == "uci") {
        uci();
    }
    else if (command == "isready") {
        initialize();
    }
    else {
        docommand(command);
    }
    main();
}
