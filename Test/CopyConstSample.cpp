/*
 * CopyConstSample.cpp
 *
 *  Created on: Apr 6, 2021
 *      Author: chandra.shekhar
 */
#include<iostream>
#include<string>

using namespace std;

class A{
public:
	A() = default;
	/*A(const A &a){
		cout << "In Copy constructor\n";
	}*/
	//A(const A &a) = default;
	A & operator=(const A &o) = default;
	//A(A &&o) = default;
};

void f2(){
	A a;
	A b(a);
}
void f1(){
	A a;
}

int main(){

	f2();
	return 0;
}



