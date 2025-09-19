/*
 * Iterator1.cpp
 *
 *  Created on: Mar 31, 2021
 *      Author: chandra.shekhar
 */
#include<iostream>
#include<vector>
#include<deque>
#include<list>
#include<iterator>
#include<algorithm>
#include<string>

using namespace std;
template<typename CON>
void PRINT(const std::string &str, CON &con){
	cout << str << endl;
	for(const auto &e : con)
		cout << e << "\t";
	cout << endl;
}
void f1(){
	using INT = unsigned int;
	std::vector<INT> v = { 1,2,3,4,5,6,7};
	std::deque<INT> q;

	PRINT("Printing Vector" , v);

	//copy(v.begin(), v.end(), std::back_inserter(q));
	copy(v.begin(), v.end(), std::front_inserter(q));
	PRINT("Printing Deque" , q);
}

int main(){
	f1();
	return 0;
}


