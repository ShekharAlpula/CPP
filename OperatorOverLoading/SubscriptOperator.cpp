#include<iostream>
#include<cassert>
#include<array> // for std::size

using namespace std;


class IntList{
	private :
		int mList[5]{};
	public:
		IntList(){
			cout << "Size of list " << std::size(mList) << endl;
		}


		int& operator[](const int idx);
		const int& operator[] (int idx) const;
};

int& IntList::operator[] (const int idx){
	assert(idx >= 0 && idx < std::size(mList) ); 
	return mList[idx];	
}

const int& IntList::operator[] (int idx) const{
	return mList[idx];
}

void f1(){
	IntList l1;
	l1[0] = 1;
	l1[1] = 2;
	l1[2] = 3;
	l1[3] = 4;
	l1[4] = 100;
	l1[5] = 200;

	for(int i = 0; i< 5; i++)
		cout << l1[i] << endl;

	cout << "workng on constant object \n";
	const IntList l2;
	//l2[2] = 10;

	for(int i = 0; i< 5; i++)
		cout << l2[i] << endl;

}

int main(){
	f1();
	return 0;
}
