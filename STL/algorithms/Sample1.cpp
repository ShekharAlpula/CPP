#include<iostream>
#include<vector>
#include<string>
#include<algorithm>
#include<list>
#include<set>
#include<deque>

using namespace std;
using namespace std::placeholders;

template<typename CONT>
void PRINT(const CONT &c, const std::string &str=""){
	cout << str << endl;
	for(const auto &e : c)
		cout << e << "\t";
	cout << endl;
}

void f1(){
	using INT =  unsigned int;
	std::vector<INT> v{4,8,3,1,6,5,9,7,2};
	auto minPos = min_element(v.begin(), v.end());
	cout <<"Min " << *minPos << endl;

	auto maxPos = max_element(v.cbegin(), v.cend());
	cout <<"Max " << *maxPos << endl;



	cout << "Before sort \n";
	for(const auto e : v)
		cout << e << "\t";
	cout << endl;

	sort(v.begin(), v.end());
	cout << "After sort \n";
	for(const auto e : v)
		cout << e << "\t";
	cout << endl;

	auto pos = find(v.begin(), v.end(), 5);
	cout << "5 Position is at " << *pos << endl;


	reverse(pos, v.end());
	cout << "After reverse \n";
	for(const auto e : v)
		cout << e << "\t";
	cout << endl;

}


void f2(){
	using INT = unsigned int;
	std::list<INT> l1;
	for(INT i = 1; i < 6; i++){
		l1.push_back(i);
		l1.push_front(i);
	}
	PRINT(l1, "Initial list");
	auto end = remove(l1.begin(), l1.end(), 3);
	PRINT(l1, "After remove");
	cout << "Distance " << std::distance(end, l1.end()) << endl;
	l1.erase(end, l1.end());
	PRINT(l1, "After erase");

}

void f3(){
	using INT = unsigned int;
	std::multiset<INT> s1{1,2,3,4,5,6,7,8,9,3,4,5,3,3,3,3,4,5,6};
	PRINT(s1, "Original set");
	int numElements = s1.erase(3);
	PRINT(s1, "After erasing 3 from set");
	cout << "Number of elements removed is  " << numElements << endl;
}

void f4(){
	using INT = unsigned int;
	std::vector<INT> vec{1,2,3,4,5,6,7,8,9,10};
	PRINT(vec,"Vector original");
	std::transform(vec.begin(), vec.end(), vec.cbegin(), vec.begin(),
			std::multiplies<INT>()
	);
	PRINT(vec,"Vector after transform");
	std::deque<INT> q;
	std::transform(vec.begin(), vec.end(), std::back_inserter(q),
			std::bind(std::multiplies<INT>(),_, 10));

}
int main(){
	f4();
	return 0;
}
