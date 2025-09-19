#include<iostream>
#include<vector>
#include<string>
#include<unordered_set>

using namespace std;

void Print(const std::string &S, const std::vector<int> &V){
    cout << S << endl;
    for(const auto &e : V)
        cout << e << " ";
    cout << endl;
}

bool F1(const std::vector<int> &V){
    Print("Vector Elements" , V);

    std::unordered_set<int> S;
    int sum = 0;
    for(const auto &e : V){
        sum += e;
        if(S.find(sum) != S.end()){
            cout << "Found the sum in the set " << sum << endl;
            return true;
        }
        S.insert(sum);
    }
    return false;
}

int main(){
    vector<int> V;
    int N;
    cout << "\nEnter number of entries\n";
    cin >> N;
   // cout <<"\nEnter the values";
    int x = 0;
    for(int i=0; i < N; i++){
        cin >> x;
        V.push_back(x);
    }

    cout << "Zero Sum present " << F1(V) << endl;
    return 0;
}