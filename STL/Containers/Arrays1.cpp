#include<iostream>
#include<array>
#include<vector>

using namespace std;

void f1(){
    std::array<int, 5> x = {42,0,36};
   // std::vector<int, 5> x = {42,0,36};
    for(auto & e : x)
        cout << e << " ";
    cout << endl;z

}
int main(){
    f1();
    return 0;
}