#include<iostream>
#include<vector>
#include<string>
#include<cstring>

using namespace std;

void f1(){
    cout << "\n Hello \n";
    std::vector<unsigned char> vec{'a', 'b', 'c'};
    unsigned char *c = vec.data();
    for(int i =0; i < vec.size(); i++){
        cout << *c++ << endl;
    }
   // memcpy((char *)c, (const char *)'a', sizeof(char));
    //cout << "c is " << *c << endl;
  //  *(vec.data()) = 'a';
    //*(vec.data() + 1) = 'b';
   // vec.resize(2);
    //cout << "Vector lenght " << vec.size() << endl;

}

int main(){

    f1();
    return 0;
}