#include<iostream>
#include<type_traits>
#include<functional>

using namespace std;
template<typename T>
void fun(const T &t){
    if(std::is_pointer<T>::value)
        cout << "Type passed is a pointer\n";
    else    
        cout << "Type passed is a non pointer\n";
}

void f1(){
    int x;
    double *y;
    fun(y);
    fun(x);
    fun("char");
    

}

template<typename T>
void foo_impl(const T& val, std::true_type){
    cout << "Called for Pointer type " << *val << "\n";
}

template<typename T>
void foo_impl(const T &val, std::false_type){
    cout << "Called for value type " << val << "\n";
}

template<typename T>
void foo(const T &val){
    foo_impl(val, std::is_pointer<T>());
}
void f2(){
    int x =20;
    int y = 30;
    int *z = &y;
    foo(x);
    foo(z);

}

class C{
public:
    int memFun(int x, int y) const {
        return x + y ;
    }
};

void f3(){
    std::function<int(const C &, int , int)> f;
    f = C::memFun;
    C c;
    cout << "sum of 20 and 30 is " << f(c, 20, 30) << endl;
}

int main(){
    cout << endl << "In Main method\n";
    f3();
}
