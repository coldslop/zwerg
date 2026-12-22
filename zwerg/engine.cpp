#include <string>
#include <fstream>
#include "engine.h"
#include "board.h"
#include <iostream>
using namespace std;
board pos;
bool zwerg::init() {
	pos.clear();
	cout << "readyok" << endl;
	return true;
}

