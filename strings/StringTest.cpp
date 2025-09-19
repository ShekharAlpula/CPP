#include<iostream>
#include<string>

using namespace std;

void f1(){
    std::string s1 = "96899123456";
    std::string s2 = s1.substr(0, 4);
    cout << "S1 " << s1 << " and S2  " << s2 << endl;
    
}

int main(){

    f1();
    return 0;
}