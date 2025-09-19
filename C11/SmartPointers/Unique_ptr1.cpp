/*
 * Unique_ptr1.cpp
 *
 *  Created on: Mar 29, 2021
 *      Author: chandra.shekhar
 */
#include<iostream>
#include<vector>
#include<string>
#include<memory>

using namespace std;

struct T{
	int t ;
	T(const int t = 0): t{t}{
		cout << "IN Constructor " << t << "\n";
	}
	~T(){
		cout << "IN Desitructor " << t << "\n";
	}
};

void f1(){
	std::unique_ptr<T> u1(new T());
	//T *s1 = u1.release();
	u1.reset(nullptr);
	if(u1){
		cout <<"U is not empty " << endl;
		//delete s1;
	}else{
		cout <<"U is empty " << endl;
	}
}

void Test(std::unique_ptr<T> &p1, std::unique_ptr<T> &p2){
		p1 = make_unique<T>(2);
		//p2 =  p1;
		cout << "HERE\n";
		//return p;

}
void f2(){
	std::unique_ptr<T> u1 ;	
	std::unique_ptr<T> u2 ;	
	Test(u1, u2);
	cout << "HERE Main\n";

}


std::unique_ptr<T> &&sink(int x){
	std::unique_ptr<T> up(new T(x));
	return std::move(up);//no need to use the move as by default the constructor will move the owner ship
}

void f3(){
	std::unique_ptr<T> up = sink(20);
	cout <<"HERE " << up->t << " \n";

}


void f4(){
	std::unique_ptr<T[]> up(new T[5]());

}
int main(){
	f2();
	return 0;
}



