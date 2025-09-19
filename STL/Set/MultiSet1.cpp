/*
 * MultiSet1.cpp
 *
 *  Created on: Mar 30, 2021
 *      Author: chandra.shekhar
 */
#include<iostream>
#include<set>
#include<unordered_set>
#include<string>
#include<algorithm>

using namespace std;

void f1(){
	std::multiset<string> ms{"chandra", "shekhar", "Alpula"};
	//std::unordered_multiset<string> ms{"chandra", "shekhar", "Alpula"};
	for(const auto &e : ms)
		cout << e << "\t";
	cout << endl;

	ms.insert({"Ranjitha", "Alpula", "Vynavi", "Karthik"});

	for(const auto &e : ms)
		cout << e << "\t";
	cout << endl;

}



int main(){
	f1();
	return 0;
}


