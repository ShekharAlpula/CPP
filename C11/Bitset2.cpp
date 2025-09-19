#include<iostream>
#include<bitset>
using namespace std;

void f1(){
    std::bitset<7> x1;
    std::bitset<5> x2{15};
    std::bitset<5> x3{"1111"};
    cout << "\nX1 " << x1 << endl;
    cout << "X2 " << x2 << endl;
    cout << "X3 " << x3 << endl;
    x2.set(3);
    cout << "X2 " << x2 << endl;
   // x2.flip(1);
    //cout << "X2 " << x2 << endl;
    cout << "Count " << x2.count() << endl;
    cout << "Is Any " << x2.any() << endl;
    cout << "Is All " << x3.all() << endl;
    cout << "Is None " << x1.none() << endl;
    cout << "X1 size " << x1.size() << endl;
    cout << "X2 size " << x2.size() << endl;
    cout << "X3 size " << x3.size() << endl;

    cout << "X2 to string " << x2.to_string() << endl;
    cout << "X2 to ullong " << x2.to_ulong() << endl ;

    
}

void f2(){

    std::bitset<4> x{9};
    cout << "\nX " << x[3] << endl;
}
int main(){
    f2();
    return 0;
}