#include<chrono>
#include<iostream>

using namespace std;


int main(){

	std::chrono::duration<double, std::ratio<60, 1>> halfminute(0.5);
	cout << "Half mimute " << halfminute.count() << endl;

	return 0;
}
