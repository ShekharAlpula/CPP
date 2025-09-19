/*
 * Weak_ptr1.cpp
 *
 *  Created on: Mar 29, 2021
 *      Author: chandra.shekhar
 */
#include<iostream>
#include<string>
#include<memory>

using namespace std;

void f1(){
	try{
		std::shared_ptr<std::string> sp(new std::string("chandru"));
		std::weak_ptr<std::string> wp = sp;
		//sp.reset();
		std::shared_ptr<std:: string> p1;
		p1.reset(new string("Shaker"));
		//p1 = sp;
		cout << "Weak ptr counter " << wp.use_count() << endl;
		cout << "Weak ptr expired " << wp.expired() << endl;

		cout << "String " << *p1 << endl;
	}catch(std::exception &e){
		cout << "Exception " << e.what() << endl;
	}
}

struct T{
	T(){
		cout << "IN Constructor\n";
	}
	~T(){
		cout << "IN Desitructor\n";
	}
};
void f2(){
	std::shared_ptr<T> p1{new T()};
	T *t1 = new T();
	std::shared_ptr<T> p2;
	p1.reset(t1);
	cout <<"Here \n";
	if(p1)
		cout << "P1 is not empty\n";
	else
		cout <<"P1 is empty\n";

	if(p2)
		cout << "P2 is not empty\n";
	else
		cout <<"P2 is empty\n";
}

int main(){
	f2();
	return 0;
}



