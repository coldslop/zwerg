#pragma once
#include <string>
using namespace std;
class board {
	public:
		int b[64];
		int t;
		int ep;
		int c;
		bool cwk;
		bool cwq;
		bool cbk;
		bool cbq;
		void clear();
		bool fenl(string f);
		bool moves(string mv);
};