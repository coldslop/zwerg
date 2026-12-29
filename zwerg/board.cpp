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
	if (b[fr] * t == 1 );






	t = -t;




	return true;
}