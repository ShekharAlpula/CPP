/*
 * SteramIterators1.cpp
 *
 *  Created on: Mar 31, 2021
 *      Author: chandra.shekhar
 */
#include<iostream>
#include<vector>
#include<deque>
#include<list>
#include<iterator>
#include<algorithm>
#include<string>

using namespace std;

void f1(){
	std::vector<string> v;
	istream_iterator<string> eos;
	copy(std::istream_iterator<string>(cin),
			eos,
			std::back_inserter(v));

	//sort(v.begin(), v.end());
	cout << "Vector size " << v.size() << endl;
	copy(v.begin(), v.end(), std::ostream_iterator<string>(cout, "\n"));

}

int main(){
	f1();
	return 0;
}

