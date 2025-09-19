#include<iostream>
#include<vector>
#include<string>
#include<array>

using namespace std;

template<class T>
void Print(const T &coll){
	for(const auto &elem : coll){
		cout << elem << " ";
	}
	cout << endl;
}

void ChangeFirstChar(std::vector<std::string> &v){
	for(auto &elem : v){
		if(elem[0] >= 'a' && elem[0] <= 'z')
			elem[0] -= 32;
	}
}
void f1(){
	std::vector<std::string> v;
	v.push_back("aaa");
	v.push_back("bbb");
	v.push_back("ccc");
	v.push_back("Fdd");
	v.push_back("9ee");

	Print(v);
	ChangeFirstChar(v);
	Print(v);

}

void f2(){
	int A[]  = {2,4,6,8};
	int sum = 0;
	for(auto e : A){
		sum += e;
	}	
	cout << "Sum - " << sum << endl;
	for(auto e : {sum , sum *2, sum *3}){
		cout << e << " " ;
	}
	cout << endl;
}

int main(){

	f2();
	return 0;
}
