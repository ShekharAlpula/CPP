/*
 * PowerOfX.cpp
 *
 *  Created on: Feb 15, 2021
 *      Author: chandra.shekhar
 */
#include<iostream>
#include<cstdio>

using namespace std;

template<size_t N>
struct pow{
	double operator()(double X) const{
		return X * pow<N-1>()(X);
	}
};

template<> struct pow<1>{
	double operator()(double X) const {
		return X;
	}
};

template<> struct pow<0>{
	double operator()(double X) const{
		return 1;
	}
};
void f1(){
	int X = 3;
	constexpr size_t N = 5;
	pow<N> p;
	cout << "Power is " << p(X) << endl;

}
int main(){
	f1();
	return 0;
}


