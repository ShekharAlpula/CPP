#include<iostream>
#include<string>
#include<vector>
#include<algorithm>

using namespace std;

void Print(const std::string &S, std::vector<std::pair<int, bool>> &V){
    cout << S << endl;
    for(const auto &e : V)
        cout << e.first << ":" << e.second << "  ";
    cout << endl;
}

void F1(){
    std::vector<std::pair<int, bool>> arrvAndDepTimes;

    std::string ip;
    while(1){
        cin >> ip;
        if(ip.compare("x") == 0)
            break;
        
        ip.substr(0, 2);
        std::string::size_type pos = ip.find(":");
        if(pos != std::string::npos){
            std::pair<int, bool> par1{atoi(ip.substr(0, pos).c_str()), true};
            std::pair<int, bool> par2{atoi(ip.substr(pos+1).c_str()), false};
            
            arrvAndDepTimes.push_back(par1);
             arrvAndDepTimes.push_back(par2);
        }
    }
    Print("Printing Vector", arrvAndDepTimes);
    std::sort(arrvAndDepTimes.begin(), arrvAndDepTimes.end() ,
        [](std::pair<int, bool> &e1, std::pair<int, bool> &e2){
            return e1.first < e2.first;
        }
    );

    Print("Printing Vector, after sorting on dep times", arrvAndDepTimes);

    //Calculating the max platforms
    int max = -1;
    int cnt = 0;
    for(const auto &e : arrvAndDepTimes){
        if(e.second == true)
            cnt++;
        else 
            cnt--;
        if(max < cnt)
            max = cnt;
    }
    cout << "Max platforms required " << max << endl;
}
int main(){

    F1();
    return 0;
}