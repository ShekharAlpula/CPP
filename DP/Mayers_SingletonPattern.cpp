/*
 * Mayers_SingletonPattern.cpp
 *
 *  Created on: Mar 30, 2021
 *      Author: chandra.shekhar
 */
#include<iostream>
#include<string>
#include<vector>

using namespace std;

class MySingleton{
public:
	static MySingleton &GetInstance(){
		static MySingleton instance;
		return instance;
	}
//	MySingleton(MySingleton &&o) = default;

	int i;
private:
	MySingleton() = default;
	~MySingleton() = default;
	MySingleton(const MySingleton &o) = delete;
	MySingleton &operator=(const MySingleton &o) = delete;
};

int main(){
	MySingleton &l1 = MySingleton::GetInstance();
	l1.i = 123;
	MySingleton &l2 = MySingleton::GetInstance();
	cout << "L1 i " << l1.i << " L2 i " << l2.i << endl;
	//MySingleton l3(std::move(l1));
	cout << "L1 i " << l1.i << " L2 i " << l2.i << endl;
}



