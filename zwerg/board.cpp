#include <string>
#include "board.h"
#include <iostream>
using namespace std;



void board::clear() {
memset(b, 0, sizeof(b));
t = 1;
ep =-1;// ep is hard bc in scratch obv everything starts at 1 rather than 0 so you could do ep = 0 and it would mean no ep but here since index 0 exists well now what, do I got in the negatives or
c = 0;
cwk = false;
cwq = false;
cbk = false;
cbq = false;
}

bool board::fenl(string f) {
	memset(b, 0, sizeof(b));
	string m = "J--------M--I-HLK---------------D--------A--E-FBC";//big smart
	int i = 0;
	int idxb = 0;
	while (f[i] != ' ') {
		if (f[i] != '/') {
			if (isdigit(f[i])) idxb += f[i] - '0';
			else {
				b[idxb] = m[(f[i] - 66)] - 71;
				idxb++;
			}
		}
		i++;
	}
	i++;
	if (f[i] == 'b') t = -1;
	else t = 1;
	i++;
	i++;
	string tmp = "";
	while (f[i] != ' ') tmp = tmp + f[i];
	cwk = (tmp.find('K') != string::npos);
	cwk = (tmp.find('Q') != string::npos);
	cwk = (tmp.find('k') != string::npos);
	cwk = (tmp.find('q') != string::npos);

	for (int j = 0; j < 64; j++) cout << b[j] << "\n";
	return true;
}