#include <string>
#include "board.h"
#include <iostream>
using namespace std;



int notation(string sq) {
	return  (sq[0] - 'a')+ 8*(7-(sq[1]-'1'));
}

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
	board::clear();
	string m = "J--------M--I-HLK---------------D--------A--E-FBC";//big smart
	int i = 0;
	int idxb = 0;
	while (f[i] != ' ') {
		if (f[i] != '/') {
			if (isdigit(f[i])) idxb += f[i] - '0';
			else b[idxb] = m[(f[i] - 66)] - 71, idxb++; //these nuts can overflow lowk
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
	if (tmp != "-") ep = notation(tmp);
	i++;
	tmp = "";
	while (f[i] != ' ') tmp = tmp + f[i], i++;
	c = stoi(tmp);
	for (int j = 0; j < 64; j++) cout << b[j] << "\n";
	cout << "\n" << cwk << cwq << cbk << cbq <<"\n" << ep << "\n" << c<< endl;
	return true;
}
bool board::move(string mv) {
	int prom;
	string map = "3-----------2--54";
	if (mv.length() == 5) prom = (map[mv[4] - 'b'] - '0') * t;
	int tpep = ep;
	int fr = notation(mv.substr(0, 2));
	int to = notation(mv.substr(2, 2));
	bool capt = false;
	if (b[to] != 0) capt = true;
	bool pawn = false;
	if (b[fr] * t == 1) pawn = true;
	if (to == 0 or fr == 0)cbq = false;
	if (to == 7 or fr == 7)cbk = false;
	if (to == 56 or fr == 56)cwq = false;
	if (to == 63 or fr == 63)cwk = false;
	if(b[fr] == 6)cwk = false, cwq = false;
	if (b[fr] == -6)cbk = false, cbq = false;
	

	if (fr - to == 16 * t and pawn) ep = (to + fr) / 2;
	else ep = -1;
	c++;
	if (capt or pawn)c = 0;

	if (b[fr] * t == 6 and abs(fr - to) == 2) {
		if (fr == 60) {
			if (to == 62) b[62] = 6, b[60] = 0, b[61] = 4, b[63] = 0;
			else b[58] = 6, b[60] = 0, b[59] = 4, b[56] = 0;
		} else if (fr == 4) {
			if (to == 6) b[6] = -6, b[4] = 0, b[5] = -4, b[7] = 0;
			else b[2] = -6, b[4] = 0, b[3] = -4, b[0] = 0;
		}
	}
	else if (pawn and (to < 8 or to > 55)) {
		b[to] = prom;
		b[fr] =0;
	}
	else {
		b[to] = b[fr];
		b[fr] = 0;
		if (pawn and not(capt) and to == tpep) {
			//
		}
	}
	






	t = -t;




	return true;
}