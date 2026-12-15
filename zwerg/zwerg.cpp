//uci

#include <iostream>
#include <vector>
#include <string>
#include "engine.h"



using namespace std;

string v = "261215";
zwerg z;

bool docmd(string cmd) {
    return true;
}

void initialize() {
    cout << "readyok" << endl;
}

void uci() {
    cout << "id name zwerg\nid author coldslop\nid version " + v + "\n";
    cout << "uciok" << endl;
}

int main()
{
    int state = 0;
    
    while (true){


    string command;
    getline(cin, command);
    if (command == "uci") {
        uci();
        state = 1;
    }
    else if (command == "isready") {
        initialize();
    }
    else if(command == "datagen") {
    }

    else {
        docmd(command);
    }

    }
}
