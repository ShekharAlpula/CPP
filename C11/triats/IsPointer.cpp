#include<type_traits>
#include<iostream>

using namespace std;

template<typename T>
void foo(const T &v, std::true_type){
	cout << "\n Pointer type " << *v << endl;
}

template<typename T>
void foo(const T &v, std::false_type) {
	cout << "\n Non Pointer type " << v << endl;
}

template<typename T>
void fooImpl(const T& v){
	foo(v, std::is_pointer<T>());
}
void f1(){
	int x = 30;
	fooImpl(x);
	fooImpl(&x);

}
int main(){

	f1();
	return 0;
}

