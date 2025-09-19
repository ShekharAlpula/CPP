#include<iostream>
using namespace std;

class IntArray{
	private:
		int mLength{};
		int* mData{};

	public:
		IntArray() = default;
		IntArray(int len){
			mLength = len;
			mData = new int[len];
		}
		IntArray(std::initializer_list<int> list) : IntArray(list.size() ){
			int i = 0;
			for(auto e : list){
				mData[i++] = e;
			}
		}
		void operator=(std::initializer_list<int> list){
			mLength = list.size();
			mData = new int[mLength];
			int i = 0;
			for(const auto e : list){
				mData[i++] = e;
			}
		}
		friend std::ostream &operator<< (std::ostream &out, const IntArray &obj){
			for(int i{0}; i < obj.mLength; i++){
				cout << obj.mData[i] << endl;
			}
			return out;
		}
		~IntArray(){
			delete[] mData;
		}
};

void f1(){
	IntArray a1{1,2,3,4,5,6,7,8,9};
	cout << a1;
	IntArray a2;
	a2 = {34, 25,23,44,88,79,1003,51};
	cout << a2;
}

int main(){
	f1();	
	return 0;
}
