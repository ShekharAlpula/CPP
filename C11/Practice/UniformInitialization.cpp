#include<iostream>

using namespace std;

class p{
    public: 
    
    p(int x, int y){
        cout << "p(int x, int y)" << endl;
    }
        
    p(std::initializer_list<int> l1){
        cout << "std::initializer_list<int> l1" << endl;
    }
    p(const p &o){
         cout << "Copy consturctor" << endl;
    }
    
};

// void 
void f1(){
   p p1= {1,2};
   p p2{1,2};
   //p p3 = {1,2}; // Error Since constructor is explicit, implicit conversion from initializer_list to normal arguement is not possible
   p p4 = p(1,2);

}

int main(){
    f1();
    return 0;
}