#include<iostream>
#include<memory>
#include<vector>

using namespace std;

class T{
public:
    int x;
    T(int a = 0) : x{a}{
        cout << "\n In Constructor " << x << "\n";
    }

    T(const T& o){
        this->x = o.x;
        cout << "In Copy Constructor " << x << "\n";
    }
    T &operator=(const T &t){
        this->x = t.x;
        cout << "In Assignment opeator " << x << "\n";
    }

    ~T(){
        cout << "\n In Destructor " << x << "\n";
    }
};

auto lm = [](T *t){
    std::cout<< "In deleter \n";
    delete t;
};

auto lmArr = [](T *t){
    std::cout<< "In deleter \n";
    delete []t;
};

void f1(){
    {
        std::unique_ptr<T, decltype(lm)> ptr(new T(), lm);
    }
    std::cout << "returning from f1\n";
}


void f2(){
    {
        std::unique_ptr<T[], decltype(lmArr)> ptr(new T[5](), lmArr);
    }
    std::cout << "returning from f2\n";
}


void f3(){
    auto il = {1,2,3,4,5};
    std::unique_ptr<std::vector<int>> ptr = std::make_unique<std::vector<int>>(il);
    cout << endl;
    for(const auto &e : *ptr){
        cout << e << "\t";
    }
    cout << endl;
}
int main(){

    f3();
    return 0;
}