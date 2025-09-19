#include<iostream>
#include<string>
#include<algorithm>

using namespace std;

void fun() noexcept {
    int x = 10;
    if(x < 20)
        throw 10;
    else 
        cout << "Here x is " << x << endl;
}


void f1(){
    try{
        fun();
    }catch(int c){
        cout << "Exception thrown "<<  c << endl;
    }
}

void f2(){
    cout << "Limit of shot " << std::numeric_limits<short>::max() << endl;
    cout << "Limit of unsigned short " << std::numeric_limits<unsigned short>::max() << endl;
    cout << "Min limit of short " <<std::numeric_limits<short>::min() << endl;
}

constexpr int prodcut(int x , int y){
    int p = x * y;
    return p;
}
void f3(){
    const int x = prodcut(14,12);
    cout << "Product is " << x << endl;

}
int main(){
    f3();
    return 0;
}