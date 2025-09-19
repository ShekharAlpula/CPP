#include<iostream>
#include<algorithm>

using namespace std;

void f1(){
	std::pair<int, int> p;
	p = std::minmax({1,2,3,4,56,6});
	cout << "\n Min is " << p.first << " max is " << p.second << endl;
}
int main(){


	f1();
	return 0;
}
