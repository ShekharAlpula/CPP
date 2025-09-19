#include<iostream>
#include<deque>
#include<string>
#include<algorithm>
#include<iterator>

using namespace std;

void f1(){

	std::deque<std::string> Q;
	Q.assign(3, "middle");
	Q.push_front("First");
	Q.push_back("Last");


	std::copy(Q.begin(), Q.end(),
			std::ostream_iterator<string>(cout, "\n"));
	cout << endl;

	Q.pop_front();
	Q.pop_back();

	for(auto &elem : Q)
		elem = "another " + elem;


	cout << "\nAfter modifying \n";
	std::copy(Q.begin(), Q.end(),
			std::ostream_iterator<string>(cout, "\n"));

	cout << "\nAfter resize \n";
	Q.resize(4, "resized string");
	std::copy(Q.begin(), Q.end(),
			std::ostream_iterator<string>(cout,"\n"));
}


void f2(){
	std::deque<float> q;
	q.push_back(3);
	q.push_back(4);
	q.push_back(5);

	q.push_front(2);
	q.push_front(1);

	for(const auto &e : q){
		cout << e << "\t";
	}
	cout << endl;

	//q.insert({100,200,300});
	for_each(q.begin(), q.end(), [](float x){cout << x << "\t" ;});
	cout << endl;
}

void f3(){
	std::deque<string> Q{3,"String"};
	Q.push_front("First String");
	Q.push_back("Last String");
	cout << endl;
	for(const auto e : Q){
		cout << e << endl;
	}

}
int main(){
	f3();
	return 0;
}
