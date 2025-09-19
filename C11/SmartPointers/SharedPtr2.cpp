/*
 * SharedPtr2.cpp
 *
 *  Created on: Mar 27, 2021
 *      Author: chandra.shekhar
 */
#include<iostream>
#include<vector>
#include<string>
#include<memory>
#include<fstream>

using namespace std;

struct T{
	T(){cout << "In const \n";}
	~T(){cout << "In Dist \n";}
};
void f1(){
	auto dele = [](T *p){
		delete []p;
	};

	std::shared_ptr<T> p( new T[5], dele);
}

struct File1{
	std::string fname;
	File1(std::string fname): fname{fname}{
	}
	void operator()(std::ofstream *fp){
		cout <<"\n removing file " << fname << endl;
		fp->close();
		std::remove(fname.c_str());
	}
};
void f2(){
	std::string fname = "test.txt";
	//File1 f(fname);
	std::shared_ptr<std::ofstream> sp(new std::ofstream(fname.c_str()), File1(fname));

}
int main(){

	f2();
	return 0;
}



