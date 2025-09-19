#include<iostream>
#include<vector>
#include<set>
#include<algorithm>
#include<iterator>

using namespace std;


void f1(){

	std::set<int,std::greater<int>> v{1,20,300,600,756};
	std::copy(v.begin(), v.end(), std::ostream_iterator<int>(cout, "\n"));
}


int main(){

	f1();
	return 0;
}
