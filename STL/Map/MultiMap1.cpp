/*
 * MultiMap1.cpp
 *
 *  Created on: Mar 30, 2021
 *      Author: chandra.shekhar
 */
#include<map>
#include<iostream>
#include<string>

using namespace std;
void f1(){
	std::multimap<int, string> mp{
		{1 ,"aa"},
		{2, "bb"},
		{3, "cc"}
	};

	for(const auto &e : mp)
		cout << e.first << " -> " <<  e.second <<"\t";
	cout << endl;

	mp.insert({
		{1,"duplicate"},
		{5,"rr"},
		{3, "xxxx"}
	});
	for(const auto &e : mp)
		cout << e.first << " -> " <<  e.second <<"\t";
	cout << endl;

}
int main(){
	f1();
	return 0;
}



