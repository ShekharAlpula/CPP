#include<iostream>
#include<vector>
#include<string>
#include<algorithm>

using namespace std;
struct AddressBook{
	std::vector<std::string> address;

	AddressBook(){}
	AddressBook(const std::initializer_list<std::string> &list) : address(list){}
	void AddToAddressBook(const std::string &add){
		address.push_back(add);
	}
	template<typename FunType>
	std::vector<std::string> FindInAddressBook(FunType fun);
	friend std::ostream &operator <<(std::ostream &out, const AddressBook &a){
		for(auto itr = a.address.begin(); itr != a.address.end(); itr++)
			cout << endl << *itr << " ";
		out << endl;

		return out;
	}
};

template<typename FunType>
std::vector<std::string> AddressBook::FindInAddressBook(FunType fun){
	std::vector<std::string> result ;
	for(auto itr = address.begin(); itr != address.end(); itr++){
		if(fun(*itr))
			result.push_back(*itr);
	}
	return result;
}

void sumOfVectorElements(){
	std::vector<int> v{1,2,3,4,5,6,7,8,9,10};
	int sum = 0;
	for_each(v.begin(), v.end(), [&sum](auto itr) {sum += itr;});
	cout << endl << "Sum is " << sum;
}

void AddressBookTest(){
	AddressBook addr{"chandra", "shekhar", "test.org", "hello.org", "test.com", "hi.com", "wold.com", "hello"};
	cout  << addr;
	std::vector<std::string> result = addr.FindInAddressBook([]
					(const std::string &str) {return str.find("tes")  != std::string::npos;});
	cout << "Result " << endl;

	for(auto itr : result)
		std::cout << itr << " ";
	cout << endl;
}

void f1(){
	int c=10;
	//auto l1 = [=]() mutable -> int {++c; cout << "C value " << c << endl; return c;};
	auto l1 = [&]() -> int {++c; cout << "C value " << c << endl; return c;};
	int d = l1();
	cout << "D value " << d << endl;

}

struct X{
	int x;
	X(int a) : x{a}{}
	friend std::ostream & operator<<(std::ostream &out, const X &x){
		out << x.x << " ";
		return out;
	}
};

void f2(){
	
	auto g = []() -> X& {static X y(0); y.x  = 20; return y;};
	cout << "X value " << g() << endl;
}

void f3(){
	#define PRINT_SHEKHAR
	#ifdef PRINT_CHANDRA
		cout << "Printing chandra\n";
	#endif
	#ifdef PRINT_SHEKHAR
		cout << "Printing shekhar\n";
	#endif
}

void f4(){
	#include<cstdint>
	std::int16_t x;
	cout << "Size of x " << sizeof(x) << endl;
	cout << "Size of long double " << sizeof(long long) << endl;
	cout << 5.1234567890 << endl;
	cout << 5.1234567890f << endl;
	std::cout << 9876543.21f << '\n';

}

void f5(){
	 double zero {0.0};
    double posinf { 5.0 / zero }; // positive infinity
    std::cout << posinf << '\n';

    double neginf { -5.0 / zero }; // negative infinity
    std::cout << neginf << '\n';

    double nan { zero / zero }; // not a number (mathematically invalid)
    std::cout << nan << '\n';
}

int main(){
	//AddressBookTest();
	f5();
	return 0;
}
