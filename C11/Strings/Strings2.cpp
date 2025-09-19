#include<iostream>
#include<string>
#include<vector>
#include<cstring>
#include<algorithm>
#include<cctype>
#include<regex>
#include<complex>
using namespace std;

void f1(){
   std::string s = R"FF(ab\n
   bc")"\d)FF";
   cout << endl << s << endl;

}

int main(){
    f1();
    return 0 ;
}