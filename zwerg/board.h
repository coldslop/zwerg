#pragma once
#include <string>
using namespace std;
class board {
	public:
		int b[64];
		int t;
		int ep;
		int cl;
		int ca;
		void clear();
		bool fenl(string f);
};