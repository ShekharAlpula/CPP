/*
 * ReferenceSamples.cpp
 *
 *  Created on: Nov 27, 2019
 *      Author: chandra.shekhar
 */
#include<iostream>
#include<type_traits>
#include<string>

using namespace std;

void f1(){
	int x = 20;
	auto &y = x;
	auto && r = y;
	cout << " X is " << r << endl;

}
template<typename T>
void type_check1(T &&x){
	cout << std::is_same<int&&, decltype(x)>() << endl;
	cout << std::is_same<int&, decltype(x)>() << endl;
}

void type_check(int &&x){
	cout << std::is_same<int&&, decltype(x)>() << endl;
	//type_check1(std::forward<int>(x));
	type_check1(x);
}
void f2(){
	type_check(20);
}

class X{
	public:
		X(){}
		X(const X &x){
			cout << "In Copy" << endl;
		}
		X(X &&x){
			cout << "In Move" << endl;
		}
};

X test(){
	X x;
	cout << "In test \n";
	return x;

}

void f3(){
	test();	
}

void f4(){
	//char s1[16] = "0123456789012345";
	char s1[12] = {};

	std::string s2 ;

	s2.assign(s1, 11);
	cout << "S2 " << s2 << endl;
}
int main(){
	f4();
}


