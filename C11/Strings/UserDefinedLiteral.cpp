/*
 * UserDefinedLiteral.cpp
 *
 *  Created on: Oct 6, 2020
 *      Author: chandra.shekhar
 */
/*
 * Strings1.cpp
 *
 *  Created on: Oct 6, 2020
 *      Author: chandra.shekhar
 */
#include<iostream>
#include<cstdio>
#include<string>

using namespace std;
typedef long double LD;

constexpr LD operator "" _m(LD x){
	return x * 100;
}
constexpr LD operator"" _cm(LD x){
	return x;
}

void f1(){
	LD height = 3.6_m;
	LD dem = 20.6_cm;
	LD ratio = height / dem;


	cout << endl << height << "cm" << endl;
	cout << ratio << "cm" << endl;
}


const int operator"" _bin(const char *str, std::size_t n){
	int ret = 0;
	for(int i = 0; i < n; i++){
		ret = ret << 1;
		if(str[i] == '1')
			ret += 1;
	}
	return ret;
}
void f2(){
	cout << "100b is " << "100"_bin << endl;
	cout << "111b is " << "111"_bin << endl;
	cout << "111010001010001b is " << "111010001010001"_bin << endl;
 }

int main(){

	f2();
	return 0;
}







