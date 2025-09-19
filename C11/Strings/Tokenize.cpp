#include<iostream>
#include<string>
#include<sstream>
#include<vector>
#include<regex>
#include<algorithm>
#include<iterator>

using namespace std;

void f1(){
    std::string line = "this is a string line example";
    std::stringstream ss(line);
    std::string token;
    std::vector<std::string> tokens;

    while(getline(ss, token, ' ')){
        tokens.push_back(token);
    }

    for(const auto &elem : tokens)
        cout << elem << ",";
    cout << endl;

}


void f2(){
    std::string line = "Break string a,spaces,and,commas";
            
    const std::regex re{R"([\s|,]+)"};
    std::sregex_token_iterator it{line.begin(), line.end(), re, -1};
    std::sregex_token_iterator end;
   // std::vector<std::string> tokenized{ it, {} };
   std::vector<std::string> tokenized;
   while(it != end){
    //tokenized.push_back(it->str());
     std::cout << "match == " << it->str() << std::endl;
    ++it;
   }
   //std::copy(it, end, std::back_inserter(tokenized));

    
}
void f3(){
    std::string line{"tokenize,based,on comma and|spaces|or#other=simbols"};
    std::regex re {R"([\s|,\#\=\|]+)"};

    std::sregex_token_iterator itr(line.begin(), line.end(), re, -1);
    std::vector<std::string> tokens{itr, {}};

    for(const auto & elem : tokens)
        cout << elem <<  " ";
    cout << endl;


}
void f4(){
    std::string line{"tokenize,based,on comma and|spaces|or#other=simbols"};
    std::regex re {R"([\s|,\#\=\|]+)"};

    std::vector<std::string> tokens;
    std::sregex_token_iterator itr(line.begin(), line.end(), re, -1);
    std::copy(itr, std::sregex_token_iterator(), std::back_inserter(tokens));
    for(const auto & elem : tokens)
        cout << elem << endl;

}

int main(){
    f4();
    return 0;
}