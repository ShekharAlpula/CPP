#include"StlIncludes.h"
#include <functional>

using namespace std;
using namespace std::placeholders;

void f1(){
    std::deque<int> Q{8,5,7,6,3,2,5,1};
   int x = 3, y = 7;

    auto pos = std::find_if(Q.begin(), Q.end(),
        std::bind(
            std::logical_and<bool>(),
            std::bind(std::greater<int>(), _1,x),
            std::bind(std::less<int>(), _1, y)
        )
    );

    std::cout << endl <<"Value found " << *pos << endl;


}
class Test{
    int x , y;
    public:
        Test(int x = 10, int y = 20): x{x}, y{y}{}
        void operator()(){
            cout << "X " << x << " and Y is " << y << endl;
        }
};


void f2(){
    Test t1;
    Test t2{100,200};
    t1();
    t2();
}

void f3(){
    std::set<int, std::greater<int>> S{1,2,3,4,5,6,7,8,9};
    std::deque<int> Q;
    for_each(S.begin(), S.end(), [](int x){cout << x << " ";});
   cout << endl;

    std::transform(S.begin(), S.end(), std::front_inserter(Q), std::bind(std::multiplies<int>(), _1, 10) );
    for_each(Q.begin(), Q.end(), [](int x){cout << x << " ";});

    
}

void f4(){
   std::deque<int> S{32, 45, 67, 86, 74, 55, 98, 74, 73};
   std::replace_if(S.begin(), S.end(), 
   std::bind(std::equal_to<int>(), _1, 74),
   10074);

   for_each(S.begin(), S.end(), [](int x){cout << x << " ";});

}

void f5(){
    std::vector<std::string> V{"chandra", "shekhar", "alpula", "vynavi", "karthik", "chandra",
     "sai", "alpula", "alpula", "karthik", "ranjitha"};

     for_each(V.begin(), V.end(), [](const std::string &elem){cout << elem << " ";});
    cout << endl;
     cout << endl;
    std::sort(V.begin(), V.end());
    std::unique_copy(V.begin(), V.end(), std::ostream_iterator<string>(cout, " "));
       
    cout <<endl;
}
int main(){
    f5();
    return 0;

}



