#include <string>
#include "board.h"
#include <iostream>
using namespace std;



int board::clear() {
memset(b, 0, sizeof(b));
t = 1;
ep =-1;
c = 0;
cout << t << endl; // does not work
return 1;
}




