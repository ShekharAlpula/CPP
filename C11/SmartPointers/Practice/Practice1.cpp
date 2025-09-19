#include<iostream>
#include<string>
#include<vector>
#include<memory>

using namespace std;

class Test{
    public:
        Test(){}
        ~Test(){
            static int cnt = 0;
            cout << "\n In Dest " << ++cnt << endl;
        }

};
auto dele = [](Test *t){delete []t;};

void callingF(std::unique_ptr<Test, decltype(dele)> &t){
    cout << "IN CallingF\n";
}


void f1(){
    std::unique_ptr<Test, decltype(dele)>  p(new Test[5], dele);
    cout << "\nCalling Fun\n";
    callingF(p);
     cout << "After Calling Fun\n";

}

int main(){
    f1();
    return 0;
}