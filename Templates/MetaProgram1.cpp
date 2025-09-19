/*
 * MetaProgram1.cpp
 *
 *  Created on: Oct 30, 2020
 *      Author: chandra.shekhar
 */
#include<iostream>

using namespace std;

template<int N>
struct Fact{
	enum{ val = Fact<N -1>::val * N };
};

template<>
struct Fact<0>{
	enum { val = 1};
};

int main(){
	cout << endl << "Factorial of 6 is " << Fact<10>::val << endl;
	return 0;
}
