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
	//cout << notation("a8") << "\n" << notation("h1");
	return true;
}
bool board::move(string mv) {
	
	//if (mv.length() == 5);//promotion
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

	}
	else {
		b[to] = b[fr];
		b[fr] = 0;
	}
	






	t = -t;




	return true;
}