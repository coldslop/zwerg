
#include <iostream>
#include <vector>
#include <string>
#include "engine.h"
#include "board.h"



using namespace std;

string v = "261222";
zwerg z;
board pos;

void uci() {
    cout << "id name zwerg\nid author coldslop\nid version " + v + "\n";
	//cout << "option name datagen type check default false\n";
    cout << "uciok" << endl;
}


bool docmd(string cmd) {
	
	if (cmd == "uci")  uci();
	else if (cmd == "isready") z.init();
	else if (cmd == "clear") pos.clear();


    return true;
}
bool splitcmd(string cmd) {
	pos.fenl(cmd);
	return true;
}



int main()
{
    string in;
	while (true) {
		getline(cin, in);
		if (in.find(' ') != string::npos) splitcmd(in);
		else docmd(in);
	}
}
