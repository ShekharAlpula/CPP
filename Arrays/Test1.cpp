#include<iostream>

using namespace std;

void f1(){
	int a[]{1,2,3,4,5,6};
	for(auto x : a){
		cout << x << endl;
	}
}

void f2(){
	int *a = new int[6]{1,2,3,4,5,6};
	for(auto x : a){
		cout << x << endl;
	}
}
int main(){
	f2();	
	return 0;
}
