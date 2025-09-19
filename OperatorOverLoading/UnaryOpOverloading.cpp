#include<iostream>
using namespace std;

class Cents{
	private:
		int mCents{};
	public :
		Cents(int x) : mCents{x}{}
		int getCents() const { return mCents;}

		 Cents operator-() const;
};
Cents Cents::operator-() const
{
    return {-mCents}; // since return type is a Cents, this does an implicit conversion from int to Cents using the Cents(int) constructor
}
void NegerationOperator(){

	Cents c(20);
	cout << "Cents negated " << (-c).getCents() << endl;
}

class Point{

	int x,y,z;
	public :
		Point(int x, int y, int z) : x{x}, y{y}, z{z}{}
		bool operator!();
};
bool Point::operator!(){
	return (x == 0 && y == 0 && z == 0);
}

void NotOperator(){

	Point p1{0,0,0};
	Point p2{1,2,3};

	cout << "Is P1 set " << (!p1 == true ? "True" : "false" )<< " and is p2 set " << (!p2 == true ? "True" : "False")<< endl;

}
int main(){
	NotOperator();
	return 0;
}
