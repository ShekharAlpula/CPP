/*
 * Array1.cpp
 *
 *  Created on: Mar 30, 2021
 *      Author: chandra.shekhar
 */
#include<array>
#include<iostream>
#include<string>
#include<algorithm>

using namespace std;
template<class T>
void PRINT(const T &c, const std::string &s = ""){
	cout << s << endl;
	for(const auto &e : c)
		cout << e << "\t";
	cout << endl;
}
void f1(){
	std::array<int,5> arr{1,2,3};
	for(auto a : arr){
		cout << a << " ";
	}
}

void f2(){
	std::array<int, 5> a{1,2,3,4,5};
	PRINT(a,"Array Before");
	//a.fill(7);
	PRINT(a, "Array after");
	cout << *((a.data() + 3)) << endl;
	cout << "Size " << a.size() << endl;
	cout << "Front " << a.front() << " back " << a.back() << endl;

	int x = 20;
	int &y = x;
	cout << "Y address is " << &y << " X address is " << &x << endl;

	if(&y == &x)
		cout << "Address matching \n";
	else
		cout << "Address not matching \n";
}

int main(){
	f2();
	return 0;
}


