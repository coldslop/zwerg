
#include <iostream>
#include <vector>
#include <string>
#include "engine.h"
#include "board.h"



using namespace std;

string v = "261228";
zwerg z;
board p;

void uci() {
    cout << "id name zwerg v" + v + "\nid author coldslop\n";
	//cout << "option name datagen type check default false\n";
    cout << "uciok" << endl;
}


bool docmd(string cmd) {
	
	if (cmd == "uci")  uci();
	else if (cmd == "isready") z.init();
	else if (cmd == "clear") p.clear();
	else if (cmd == "ucinewgame") p.clear(), z.clear();



	else cout << "info string unknown command";


    return true;
}
bool splitcmd(string cmd) {
	string cmdbase = cmd.substr(0, cmd.find(' '));
	cmd = cmd.erase(0, cmd.find(' ') + 1);
	if (cmdbase == "position") {
		if (cmd == "startpos") p.fenl("rnbqkbnr/pppppppp/8/8/8/8/PPPPPPPP/RNBQKBNR w KQkq - 0 1");
		else {
			if (cmd.find("fen") != string::npos) {
				cmd = cmd.erase(0, cmd.find(' ') + 1);
				if (cmd.find("moves") == string::npos) p.fenl(cmd);
				//else p.fenl() //fen loader should be solid enough to just take it since itd just ignore the aditional stuff at the end. could parse in that func at the end. means I could maybe get rid of this if I think
			}
			
		}
	}
	//p.fenl(cmd);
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
