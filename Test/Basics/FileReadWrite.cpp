#include<fstream>
#include<iostream>
#include<string>
#include<vector>
using namespace std;

void f1(){
    ifstream in("read.txt");
    ofstream out("write.txt");

    std::string s;
    std::vector<std::string> V;
    while(getline(in, s)){
        V.push_back(s);
    }
    for(int i=0; i < V.size(); i++){
        out << (i+1) << ": " << V[i] << endl;
    }
}
void f2(){
    fstream in("read.txt");
    std::string word;
    std::vector<string> V;
    while(in >> word){
        V.push_back(word);
    }

    for(const auto & e : V)
        cout << e << endl;

}
int main(){
    f2();
    return 0;
}