/*
 * Practice1.cpp
 *
 *  Created on: Mar 30, 2021
 *      Author: chandra.shekhar
 */
#include<iostream>
#include<vector>
#include<string>
#include<map>
#include <cstring>
#include<functional>

using namespace std;

class C{
	public:
		C(){}
		int sum(int a, int b){
			return a+b;
		}
};

void f1(){
	std::function<int(C &, int x, int y)> fp = C::sum;
	C c;
	int s = fp(c, 120, 30);
	cout << "Sum is " << s << endl;	
}

int main(){
	f1();
	return 0;
}



