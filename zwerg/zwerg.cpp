//uci

#include <iostream>
#include <vector>
#include <string>
#include "engine.h"



using namespace std;

string v = "261217";
zwerg z;



void initialize() {
    cout << "readyok" << endl;
}

void uci() {
    cout << "id name zwerg\nid author coldslop\nid version " + v + "\n";
	cout << "option name datagen type check default false\n";
    cout << "uciok" << endl;
}
bool docmd(string cmd) {
	
	if(cmd == "uci") uci();
	else if (cmd == "isready") z.init();


    return true;
}
bool splitcmd(string cmd) {
	return true;
}



int main()
{
    string in;
	while (true) {
		getline(cin, in);
		if (in.find(' ')) splitcmd(in);
		else docmd(in);
	}
}
