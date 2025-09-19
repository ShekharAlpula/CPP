#include<iostream>
#include<vector>
#include<string>
#include<algorithm>
using namespace std;

template<typename T>
void Print1(const T &t){
    cout << t << endl;
}

template<typename T, typename ...Types>
void Print1(const T &firstArg, const Types &...args){
    cout << firstArg << " ";
    Print1(args...);
}
void f1(){
    Print1(1,2.4,"String",6, "String2", 5.6);
}

int main(){
    f1();
    return 0;
}