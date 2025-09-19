/*
 * BitSetSample.cpp
 *
 *  Created on: Sep 3, 2020
 *      Author: chandra.shekhar
 */
#include<bits/stdc++.h>

using namespace std;

void f1(){
	//std::bitset<8> bset(20);
	std::bitset<8> bset(0xff);
	cout << "Bit set of 20 is " << bset << endl;
	cout << "Count " << bset.count() << " and size " << bset.size() << endl;

	for(int i = 0; i < bset.size(); i++){
		cout << "Bit at " << i << " is set " << bset.test(i) << endl;
	}


	cout << "Is any bit set " << bset.any() << endl;
	cout << "Is none of the  bit set to 0 " << bset.none() << endl;

	bset.flip(); //toggles all the bits
	bset.flip(2); // toggle second bit(from right)
	cout << "After toggling \n";
	for(int i = 0; i < bset.size(); i++){
			cout << "Bit at " << i << " is set " << bset.test(i) << endl;
		}


	cout << "After reseting \n";
	bset.reset();
	for(int i = 0; i < bset.size(); i++){
		cout << "Bit at " << i << " is set " << bset.test(i) << endl;

	}


	bitset<4> bset1(3); //0011
	cout << bset1 << endl;
	cout << (bset1 << 2) << endl; //1100
	cout << ~bset1 << endl; //1100
	cout << bset1.flip() << endl;

	cout << "Bitset " << bset1 <<" to long " << bset1.to_ulong() << endl;

	bitset<8> bset2(-3);
	cout << "Bitset2 " << bset2 <<" to long " << bset2.to_ullong() << endl;
}
int main(){

	f1();
	return 0;
}


