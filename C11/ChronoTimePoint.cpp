/*
 * ChronoTimePoint.cpp
 *
 *  Created on: Sep 29, 2020
 *      Author: chandra.shekhar
 */
#include<iostream>
#include<chrono>
#include<string>
#include<ctime>

using namespace std;

string TimeToStr(std::chrono::system_clock::time_point &tp){
	std::time_t t = std::chrono::system_clock::to_time_t(tp);

	std::string str = std::ctime(&t);
	str.resize(str.size()  - 1);
	return str;
}
void f1(){
	std::chrono::system_clock::time_point tp;
	cout << " epoch " << TimeToStr(tp) << endl;

	//Current time
	std::chrono::system_clock::time_point tp1 = std::chrono::system_clock::now();
	cout << "Current time " << TimeToStr(tp1) << endl;
}

int main(){

	f1();
	return 0;
}



