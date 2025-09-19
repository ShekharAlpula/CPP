#include<iostream>
#include<set>
#include<deque>
#include<algorithm>
#include<functional>
#include<iterator>

using namespace std;
using namespace std::placeholders;

template<typename CONT>
void PRINT(const CONT &C, const std::string &str){
    cout << "Printing elements of " << str << endl;
    for(const &elem : C)
        cout << elem << " ";
    cout << endl;
}
//Only for sequence containers
template<typename CONT>
void INSERT(CONT &C, int start, int end){
    for(int i = start; i <= end; i++)
        C.push_back(i);
}

void f1(){
    std::set<int, std::greater<int>> S{1,2,3,4,5,6,7,8,9,10};
    std::deque<int> Q;
    std::transform(S.begin(), S.end(), std::back_inserter(Q),
    std::bind(multiplies<int>(), _1, 10)
    );

    PRINT(S, "set");
    PRINT(Q, "Queue");

}

void f2(){
    std::deque<int> Q{1,2,3,4,5,6};
    //for_each(S.crbegin(), S.crend(), [](int a){cout << a <<  "\t";});
    PRINT(Q, "Set");
    for_each(Q.begin(), Q.end(), [=](int &a){a *= 10;});
    PRINT(Q, "Set");
}

class MeanValue{
public:
    int sum;
    int num;
    MeanValue() : sum{0}, num{0}{}
    void operator()(int elem){
        num++;
        sum += elem;
    }
    operator double(){
        return static_cast<double>(sum)/static_cast<double>(num);
    }
};


void f3(){
        std::deque<int> Q{1,2,3,4,5,6,7,8,9,10};
        double mv = for_each(Q.begin(), Q.end(), MeanValue());
        cout << "Mean Value " << mv << endl;
}

void f4(){
    std::deque<int> Q{1,4,3,4,5,6,4,8,9,4,200,4};
    int c = std::count(Q.begin(), Q.end(), 4);
    cout << "Count of 4 " << c << endl;
    Q = {1,2,3,4,5,6,7,8,9,10};
    int d = count_if(Q.begin(), Q.end(), [](int e){return e%2 == 0;});
    cout << "Even Numbers " << d << endl;
}

void f5(){
    std::deque<int> Q{1,2,3,4,5,6,7,8,9,1,2,3,4,5,6,7,8,9};
    PRINT(Q, "Queue");
    auto pos1 = find(Q.begin(), Q.end(), 4);
    if(pos1 != Q.end() && pos1+1 != Q.end()){
        auto pos2 = find(pos1+1, Q.end(), 4);
        if(pos2 != Q.end()){
            std::copy(pos1, ++pos2, std::ostream_iterator<int>(cout , "   "));
        }
    }
}

bool checkEven(int elem, bool even){
    if(even)
        return elem%2 == 0;
    else    
        return elem%2 != 0;
}
//Search sub range
void f6(){
    std::deque<int> Q{1,2,3,4,5,6,7,8,9};
    PRINT(Q, "QUeue");
    bool searchArgs[] = {false, true, false};
    auto itr = Q.begin();
    //itr++;
    auto pos = std::search(++itr, Q.end(), 
            searchArgs, searchArgs+3,
            checkEven
            );
    if(pos != Q.end())
        cout << "First element of sequence found at " << distance(Q.begin(), pos) + 1 << endl;
}
//Search subrange from end
void f7(){
    std::deque<int> Q;
    std::deque<int> subRange;
    INSERT(Q,1,7);
    INSERT(Q,1,7);

    INSERT(subRange,3,6);
    //INSERT(subRange,3,6);

    PRINT(Q, "Queue");
    PRINT(subRange, "SubRange Queue");
    std::deque<int>::iterator pos;
    std::deque<int>::iterator end =  Q.end();
    pos = find_end(Q.begin(), Q.end(), subRange.begin(), subRange.end());
    cout << "first occurance of sub Range pattern found at " << distance(Q.begin(), pos) + 1 << endl;

    //finding next occurance
    end = pos;
    pos = find_end(Q.begin(), end, subRange.begin(), subRange.end());
    cout << "second occurance of sub Range pattern found at " << distance(Q.begin(), pos) + 1 << endl;

}

int main(){
        
        f7();
        return 0;
}