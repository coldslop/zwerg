#include <string>
#include "board.h"
#include <iostream>
using namespace std;



void board::clear() {
memset(b, 0, sizeof(b));
t = 1;
ep =-1;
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
	while (f[i] != ' ') tmp = tmp + f[i], i++;
	if (tmp.find('K') != string::npos) cwk = true;
	if (tmp.find('Q') != string::npos) cwq = true;
	if (tmp.find('k') != string::npos) cbk = true;
	if (tmp.find('q') != string::npos) cbq = true;
	i++;
	tmp = "";
	while (f[i] != ' ') tmp = tmp + f[i], i++;
	if (tmp == "-") ep = -1;
	else ep = stoi(tmp);
	i++;
	tmp = "";
	while (f[i] != ' ') tmp = tmp + f[i], i++;
	c = stoi(tmp);
	for (int j = 0; j < 64; j++) cout << b[j] << "\n";
	cout << "\n\n" << cwk << cwq << cbk << cbq <<"\n" << ep << "\n" << c<< endl;
	return true;
}
bool board::moves(string mv) {
	return true;
}