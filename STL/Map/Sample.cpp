#include<iostream>
#include<string>
#include<map>
using namespace std;


void f1(){
    std::map<int, int, std::greater<>> m;
    for(int i = 1; i<11; i++){
        m.insert(std::pair<int,int>(i , i*i) );
    }

    for(const auto &e : m)
        // loop all the map elements
        cout << e.first << " --> " << e.second << endl;
}

int main(){

    f1();
    return 0;
}