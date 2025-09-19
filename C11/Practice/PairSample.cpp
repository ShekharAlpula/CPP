#include<iostream>
#include<algorithm>

using namespace std;

void f1(){
    typedef std::pair<int, float> IntFloat;
    IntFloat val1{23, 34.56};
    cout << "\n First " << std::get<0>(val1) << " and Second " << std::get<1>(val1) << endl;
    cout << "Size of pair " << std::tuple_size<IntFloat>::value <<  endl;
    
}
int main(){
    f1();
    return 0;
}