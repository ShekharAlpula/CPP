#include<iostream>
#include<cstdlib>
#include<vector>

using namespace std;
extern int x;
int y;
void f1(){
    x = 20;
    y = 30;
    cout << "\nX "  << x << " , Y " << y << endl;
}
int x;


int main(){
    f1();
    //cout << "\nX "  << x << " , Y " << y << endl;
    return 0;
}