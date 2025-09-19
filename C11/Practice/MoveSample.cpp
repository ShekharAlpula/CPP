#include<iostream>
#include<vector>
#include<string>
#include<algorithm>

using namespace std;

class T{
    private:

    public:
        T(){
            cout << "\nIn constuctor\n";
        }
        // T(const T &t){
        //     cout << "\nIn copy constuctor\n";
        // }
        T(T &&t){
            cout << "\nIn move constuctor\n";
        }
        void operator=(const T &t){
            cout << "\nIn copy Assignment\n";
        }
        void operator=(T &&t){
            cout << "\nIn move Assignment\n";
        }
};

T fun1(){
    return T();
}

void f1(){
    T t1 = fun1();
}


void f2(){
    std::string s1{"chandra"};
    std::string s2 = "shekhar";
    cout << "S1 " << s1 << " and S2 " << s2 << endl;
    std::swap(s1,s2);
    cout << "S1 " << s1 << " and S2 " << s2 << endl;
}
int main(){
    f2();
    return 0;
}