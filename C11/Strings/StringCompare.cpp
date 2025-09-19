#include<iostream>
#include<string>

using namespace std;

int main(){
    string imsi = "009689912345678";
    cout << "Imsi length " << imsi.size() << endl;

    if(imsi.compare(0,2, "00") == 0){
        cout << "Imsi contains 00 prepended " << endl;
    }else{
        cout<< "Imsi doesnot contain 00 prepended " << endl;
    }
}