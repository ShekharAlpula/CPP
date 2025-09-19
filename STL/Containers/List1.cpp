#include<iostream>
#include<list>
#include<algorithm>
using namespace std;

void f1(){
    std::list<int> L1;
    for(unsigned char c = 'a'; c <= 'z'; c++){
        L1.push_back(c - 'a' + 1 );
    }
    while(!L1.empty()){
        cout << L1.front() << " ";
        L1.pop_front();
    }
    cout << endl;

}

int main(){
    f1();
    return 0;
}