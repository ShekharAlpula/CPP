#include<iostream>
#include<random>
#include<future>
//#include<thread>
#include<exception>

using namespace std;

int doSomething(char c){
	std::default_random_engine dre(c);
	std::uniform_int_distribution<int> d(10,1000);
	for(int i = 0; i < 10; i++){
		std::this_thread::sleep_for(chrono::milliseconds(d(dre)));
		cout.put(c).flush();

	}

}

int f1(){
	return doSomething('.');
}

int f2(){
	return doSomething('+');
}

int main(){

	std::future<int> result1(std::async(std::launch::deferred, f1));
	int result2 = f2();

	int result = result1.get() + result2;
	cout << "\n Output of result1 + result2 is " << result << endl;
	return 0;
}
