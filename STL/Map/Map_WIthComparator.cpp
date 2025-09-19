/*
 * Map_WIthComparator.cpp
 *
 *  Created on: Dec 22, 2020
 *      Author: chandra.shekhar
 */
#include<iostream>
#include<set>
#include<algorithm>

using namespace std;

struct T{
	int x;
	int y;
	T(int x, int y): x{x}, y{y}{}
	friend bool operator<(const T& o1, const T& o2){
		//cout << "Here " << o1.x << "," << o1.y <<"," << o2.x << "," << o2.y << endl;
		if(o1.x < o2.x)
			return true;
		if(o1.x == o2.x && o1.y < o2.y )
			return true ;
		return false;
	}
};
void f1(){
	std::set<T> st1;
	st1.insert(T(7,8));
	st1.insert(T(11,12));
	st1.insert(T(1,5));
	st1.insert(T(1,3));
	st1.insert(T(6,7));
	st1.insert(T(4,5));


	cout <<"Elements in set " << endl;
	for(const auto & elem: st1){
		cout << elem.x << "," << elem.y << " ";
	}
	cout <<endl;


}

bool CMP(const std::pair<unsigned int, unsigned int> &o1,
		const std::pair<unsigned int, unsigned int> &o2){
	if(o1.first < o2.first)
			return true;
		if(o1.first == o2.first && o1.second < o2.second )
			return true ;
		return false;
}
void f2(){
	typedef std::pair<unsigned int, unsigned int> PAIR;
	//auto comp = [](const PAIR &o1, const PAIR &o2)->bool{o1.first < o2.first ? true : (o1.first == o2.first && o1.second < o2.second ) ? true : false ;};
	auto comp = [](const PAIR &o1, const PAIR &o2)->bool{return o1.first < o2.first ? true : o1.first == o2.first && o1.second < o2.second ? true : false ;};
	//std::set<PAIR, decltype(CMP)> st2;

	std::set<PAIR, decltype(comp)> st1(comp);
	st1.insert(std::make_pair<unsigned int, unsigned int>(7,8));
	st1.insert(std::make_pair<unsigned int, unsigned int>(11,12));
	st1.insert(std::make_pair<unsigned int, unsigned int>(1,5));
	st1.insert(std::make_pair<unsigned int, unsigned int>(1,3));
	st1.insert(std::make_pair<unsigned int, unsigned int>(1,2));
	st1.insert(std::make_pair<unsigned int, unsigned int>(4,5));

	cout <<"Elements in set " << endl;
	for(const auto & elem: st1){
		cout << elem.first << "," << elem.second << " ";
	}
	cout <<endl;
}

int main(){
	f2();
	return 0;
}




