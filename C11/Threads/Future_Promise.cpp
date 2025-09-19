#include<Future>
#include<iostream>

using namespace std;

int Factorial(std::future<int> &f){
	cout << "\n In Factorial before future get\n";
	int N = f.get();
	cout << "\n In Factorial after future get\n";
	int result = 1;
	for(int i = N; i > 1; i++)
		result *= i;
	return result;
}

int main(){

	std::promise<int> p;
	std::future<int> f = p.get_future();

	std::future<int> fut(std::async(std::launch::async, Factorial, std::ref(f)));
	std::this_thread::sleep_for(std::chrono::seconds(4));
	cout << "\n In Main after sleep get\n";
	p.set_value(5);
	int x = fut.get();
	cout << "\n Factorial value is " << x << endl;

}
