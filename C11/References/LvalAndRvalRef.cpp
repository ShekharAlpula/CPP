#include <iostream>

using namespace std;
int fun(int &x){
    cout << "Lval ref " << x << endl;

}

int fun(int &&x){
    cout << "Rval ref " << x << endl;

}
int main(){
    int x = 10;
    int &&y = 30;
    fun(x);
    fun(20);
    fun(y);

}