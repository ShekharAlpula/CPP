#include<iostream>
#include<vector>
#include<deque>
#include<algorithm>
#include<iterator>

using namespace std;

//Compiler issue -- not calling userdefined allocator
template<typename type>
struct MyAllocator : allocator<type>{
	type * allocate(int size) override {
		cout << "Allocator ==> " << size;
		return new type [size];
	}
	void deallocate(type *ptr, int size){
		cout << "Deallocator ==> " << size;
		delete [] ptr;
	}
};
int main(){
	cout << "main \n";
	std::vector<int, MyAllocator<int>> v1{1};
	std::deque<int, MyAllocator<int>> q1;

	cout << "End\n";
	//v1.push_back(1);

}
