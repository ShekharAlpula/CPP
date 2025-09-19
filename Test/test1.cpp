#include<iostream>
#include<cstdio>

using namespace std;
void f1(){
    int a[5];
    int b;
    int c;
    int d;
   //int *a = new int[5];
    for(int i = 0; i < 5; i++){
        printf("%d\t", &a[i]);
    }
    cout << endl;
    printf("%d\t", &b);
    printf("%d\t", &c);
     printf("%d\t", &d);
    cout << endl;
}

int main(){
    f1();
    return 0;
}