/*
 * MoveSample.cpp
 *
 *  Created on: Apr 5, 2021
 *      Author: chandra.shekhar
 */
#include<iostream>
#include<string>
#include<vector>
#include<list>
#include<iterator>

using namespace std;

template<typename CONT>
void PRINT(const CONT &c, const std::string &s = "" ){
	cout << s << endl;
	for(const auto & e : c)
		cout << e << "\t";
	cout << endl;
}


void f1(){
	std::vector<int> v1 = {1,2,3,4,5,6,7,8,9,10};

	std::vector<int> v2 = std::move(v1);
	PRINT(v2, "Vector elements");
	cout << "Vector1 size " << v1.size() << endl;

}


int main(){
	f1();
	return 0;
}
