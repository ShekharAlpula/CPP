#include<iostream>
#include<ratio>

using namespace std;

void f1(){

	std::ratio<5,3> fifeThirds;
	cout << "Ration of 5,3 is " << fifeThirds.num << "/" << fifeThirds.den << endl;

	std::ratio<15,25> threeFifth;
	cout << "Ratio of threeFifth " << threeFifth.num << "/" << fifeThirds.den << endl;

	std::ratio<42,42> oneRat;
	cout << "42/42 is " << oneRat.num << "/" << oneRat.den << endl;

}

int main(){
	f1();
	return 0;
}

