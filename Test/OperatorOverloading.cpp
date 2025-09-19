#include<iostream>

using namespace std;


class Cents{

	private:

		int mCents;
	public:
		Cents(int cents = 0) : mCents{cents}{}
		int GetCents(){
			return mCents;
		}
		operator int() const{
			return mCents;
		}

};

class Dollars{

	private:

		int mDollars;

	public:
		Dollars(int d) : mDollars{d}{}
		int GetDollars(){
			return Cents{mDollars * 100};
		}
		operator Cents() {
			return Cents{mDollars * 100};
		}
};


void Print(Cents c){

	cout << c << " Cents " << endl;
}


int main(){

	Dollars d{23};
	Print(d);
	return 0;
}
