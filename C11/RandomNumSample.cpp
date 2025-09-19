/*
 * RandomNumSample.cpp
 *
 *  Created on: Sep 3, 2020
 *      Author: chandra.shekhar
 */
#include <random>
#include <iostream>
#include <sstream>
#include <algorithm>
#include <string>

using namespace std;

void PrintRandomNumbers(std::default_random_engine &e){
	for(int i = 0; i < 10; i++)
		cout << e() << " ";
	cout << endl;
}

void f2(){
	std::default_random_engine e1;
	e1.seed(1);
	std::default_random_engine e2;
	e2.seed(2);
	PrintRandomNumbers(e1);
	PrintRandomNumbers(e2);
	e2.seed(1);
	PrintRandomNumbers(e2); //Now e2 will generate same sequence of random generators as e1

}

void f3(){
	std::vector<int> v{1,2,3,4,5,6,7,8,9,10};
	for(auto x : v)
		cout << x << " ";
	std::default_random_engine e;
	std::shuffle(v.begin(), v.end(), std::default_random_engine());
	cout << endl;
	for(auto x : v)
			cout << x << " ";

	std::shuffle(v.begin(), v.end(), std::default_random_engine());
	cout << endl;
	for(auto x : v)
			cout << x << " ";

	cout << endl;
}
void f1(){
	std::default_random_engine eng;
	cout << eng.min() << endl;
	cout << eng.max() << endl;

	std::stringstream state1 ;
	state1 << eng;

	cout << eng() << endl;
	cout << eng() << endl;

	state1 >> eng;
	cout << eng() << endl;
	cout << eng() << endl;
}

//Random distribution
void f4(){
	std::uniform_int_distribution<int> udist(1,30);
	std::default_random_engine eng;
	//udist(eng);

	for(int x = 0; x < 10; x++){
		cout << udist(eng) << "\t";
	}
	cout << endl;

	std::uniform_real_distribution<double> urDist(0,5);//[0,5)
	cout << (int)urDist(eng) << endl;

	std::normal_distribution<double> ndist(10.0, 3.0); // Mean and SD

	std::vector<int> v(20);
	for(int i = 0; i < 1000; i++){
		int num = ndist(eng);
		if(num >=0 && num < 20)
			v[num]++;
	}
	for(int i = 0; i < 20; i++){
		//cout << ndist(eng) << " ";
		cout << i << ":" << string(v[i], '*') << endl;
	}
	cout << endl;

}
int main(){
	f4();
	return 0;
}

