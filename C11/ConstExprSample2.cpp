#include <iostream>
#include<algorithm>
#include<functional>
#include<string>
#include<vector>
#include<chrono>
using namespace std;

constexpr unsigned long long fib(int n){
    return (n <= 1) ? n : (fib(n-1) + fib(n-2));
}
void f1(){
    
    std::chrono::time_point<std::chrono::system_clock> st, ed;
    //std::chrono::time_point<std::chrono::system_clock> st, ed;
    st = std::chrono::system_clock::now();
     const unsigned long long res = fib(162);
    ed = std::chrono::system_clock::now();
    std::chrono::duration<double> elasped_tm = ed - st;
    
    cout <<"Time taken to calculate fib " << res << " is " << elasped_tm.count() << endl;
    
}
int main()
{
   f1();
   return 0;
}
