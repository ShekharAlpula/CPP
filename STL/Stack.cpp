/*
 * Stack.cpp
 *
 *  Created on: Sep 15, 2020
 *      Author: chandra.shekhar
 */
#include<iostream>
#include<fstream>
#include<stack>
#include<list>
#include<vector>
#include<string>

using namespace std;

void f1(){
	std::string line;
	std::fstream in("test.txt");
	std::stack<std::string> S;

	while(std::getline(in, line)){
		S.push(line);
	}
	while(!S.empty()){
		cout << S.top() << "\n";
		S.pop();
	}

}
int main(){

	f1();
	return 0;
}



