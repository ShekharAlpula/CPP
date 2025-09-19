#include<iostream>
#include<vector>
#include<string>

using namespace std;

void f1(){

	int a[] = {2,3,4,5,6,7,8,9,1,2};
	for(int i = 0; i < 5; i++)
		cout << a[i] << "\t" ;
	cout << endl;
}

void f2(){
	int a[2][3] = { {1,2,3}, {4,5,6} };
	for(int i = 0; i < 2; i++)
	{
		for(int j = 0 ; j < 3; j++)
		{
			cout << a[i][j] << "\t";
		}
		cout << endl;
	}
}

//Size of array
void f3(){
	int a[10];
	cout << "\n Size of array " << sizeof(a)/sizeof(int) << endl;
}
int main(){

	f3();
	return 0;
}

