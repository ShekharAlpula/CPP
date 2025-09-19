#include<iostream>
#include<memory>
using namespace std;

void f1(){
    std::shared_ptr<int> ptr(new int(20), [](int *p){
        cout << "\n deleting int \n";
        delete p;
    });


}
int main(){

    f1();
}