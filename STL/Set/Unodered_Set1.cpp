/*
 * Unodered_Set1.cpp
 *
 *  Created on: Jul 31, 2020
 *      Author: chandra.shekhar
 */
#include<iostream>
#include<string>
#include<unordered_set>
#include<vector>
#include<functional>
#include<algorithm>
using namespace std;

void f1(){
	std::unordered_set<std::string> s1{"white", "black"};
	//s1.resize(100);
	s1.insert("red");

	auto itr = s1.find("black");
	if(itr != s1.end()){
		cout << endl << "Found item " << *itr << endl;
	}

	cout << "Bucket Count " << s1.bucket_count() << endl;

	std::vector<std::string> v1{"pink", "purple"};
	s1.insert(v1.begin(), v1.end());

	for_each(s1.begin(), s1.end(), [](const std::string &s){cout << "string is " << s << endl;});

	s1.insert("White");
	auto x = "white";
	cout << "Bucket of " << x << " is " << s1.bucket(x) << endl;

	x = "White";
	cout << "Bucket of " << x << " is " << s1.bucket(x) << endl;
}

int main(){
	f1();
	return 0;
}



