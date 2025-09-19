#include<iostream>
#include<thread>
#include<mutex>

using namespace std;

std::once_flag flag;
void f1(){
	auto tid = std::this_thread::get_id();
	cout << "In Function " << tid << endl;

	std::call_once(flag, [=](){cout << "In Lambda thread id " << tid <<endl; });

}
int main(){

	std::thread t1(f1);
	std::thread t2(f1);
	std::thread t3(f1);
	std::thread t4(f1);

	t1.join();
	t2.join();
	t3.join();
	t4.join();

	return 0;
}
