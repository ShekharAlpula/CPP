#include<iostream>
using namespace std;

class Digit{
	private:
		int mDigit{};
	public:
		Digit(int x = 0) : mDigit{x} { }
		friend std::ostream & operator<< (std::ostream &out, const Digit &d){
			out << d.mDigit;
			return out;
		}
		Digit& operator++();
		Digit& operator--();
		Digit operator++(int);
		Digit operator--(int);

};
Digit& Digit::operator++ (){
	if(mDigit >= 9)
		mDigit = 0;
	else
		++mDigit;
	return *this;
}

Digit& Digit::operator-- () {
	--mDigit;
	if(mDigit == 0)
		mDigit = 9;
	return *this;
}

Digit Digit::operator++(int){
	Digit temp{*this};
	++(*this);	
	return temp;
}

Digit Digit::operator--(int){
	Digit temp{*this};
	--(*this);
	return temp;
}

void PreIncrAndDecr(){

	Digit d{2};
	cout << ++d << endl;
	cout << ++d << endl;


	cout << --d << endl;
	cout << --d << endl;
	cout << --d << endl;
	cout << --d << endl;
	cout << --d << endl;
	cout << --d << endl;
	cout << --d << endl;
}

void PostIncAndDecr(){
	Digit d{2};
	cout << d++ << endl;
	cout << d++ << endl;
	
	cout << d-- << endl;
	cout << d--  << endl;
	cout << d-- << endl;
	cout << d-- << endl;
	cout << d--  << endl;
	cout << d--  << endl;
}
int main(){
	PostIncAndDecr();
	return 0;
}
