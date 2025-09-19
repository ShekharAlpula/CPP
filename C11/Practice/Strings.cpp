#include<iostream>
#include<string>
#include<vector>

using namespace std;

void f1(){
	std::string s = {"chandras"};
	cout << endl << s << endl;
	s.pop_back();
	cout << endl << s << endl;

}

void f2(){
	std::string s;	
	getline(cin, s);
	cout << "\n Your input";
	cout << endl << s << endl;
}

int main(){

	f2();
	return 0;
}
