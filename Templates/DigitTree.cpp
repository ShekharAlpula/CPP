#include<iostream>
#include<cstdio>
#include<cstdlib>
#include<cstring>

using namespace std;

struct SNode{
   bool isEnd;
   char *number;
   SNode *mDigitNodes[10];
   SNode(): isEnd{false}, number{nullptr} {      
       for(int i = 0; i < 10; i++)
        mDigitNodes[i] = nullptr;
   }
};

class CDigitTree{
    private:
        SNode *root;
    public:
    CDigitTree() : root{new SNode} { }
    bool Add(const char *num){
        int numLen = strlen(num);
       // cout << "Str is " << num << " and size is " << numLen << endl;
       SNode *node = root;
       bool isExist = true;
       int idx = 0;
        while(idx < numLen){
            int digit = num[idx] - '0';
            printf("Digit %d\t", digit);

            if(node->mDigitNodes[digit] == NULL){
                node->mDigitNodes[digit] = new SNode();
                isExist = false;
            }            
            node = node->mDigitNodes[digit];
            idx++;
        }
        cout << endl;
        node->isEnd = true;
       // if(isExist == false){
           if(node->number == nullptr){
            node->number = new char[numLen+1];
            strcpy(node->number, num);
            cout << "Number added is " << node->number << endl;
        }else{
            cout << "Number " << num << " already exists" << endl;
        }
        
    }
    char *Find(const char *num){
        int numLen = strlen(num);
        int idx = 0;
        SNode *node = root;
        cout << "\n####  Finding the number \n";
        while(idx < numLen){            
            int digit = num[idx] - '0';
            cout << "Finding  " << digit << "\t";
            if(node->mDigitNodes[digit] != nullptr){
                cout << "found " << digit << endl;
                node = node->mDigitNodes[digit];                
            }else{
                return node->isEnd ?  node->number : nullptr;
            }
            
            idx++;
        }

    }
    bool Delete(const char *num, SNode *node = nullptr, int len = 0, int idx = 0){
        if(idx >= len)
            return;
        if(node == nullptr){
              len = strlen(num);
              node = root;
        }
        int digit = num[idx] - '0';
        SNode *childNode = node->mDigitNodes[digit];
        if( childNode == nullptr)
            return false;
        if(!Delete(num, childNode, len, idx++)){
            return false;
        }
        if(childNode->isEnd){
            
        }
    }

};

int main(){
    CDigitTree digitTree;
    digitTree.Add("968");
    //digitTree.Add("968");
    digitTree.Add("967");
    digitTree.Add("96");

    char *num = "968799456";
    char *number = digitTree.Find(num);
    if(number != nullptr)
        cout << "Found CC " << number << " For the number " << num << endl;

    return 0;
}