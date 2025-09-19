#include<iostream>
#include<stdexcept>

//using namespace std;

void test() {
	throw std::invalid_argument("this is an invalid argument exception");
}
void f1(){
	using std::cout;
	using std::endl;
	try{
		test();
	}catch(std::invalid_argument &e){
		cout << "Exception - " << e.what() << endl;
	}
}

void f2(){
	using std::cout;
	using std::endl;
	cout << std::hex << 12 << endl;

}
void f3(){
	using namespace std;
	cout << "Here in F3 "<< endl;
}
int main(int argc, const char **argv){
	f3();
}