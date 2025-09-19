#include<deque>
#include<string>
#include<array>
#include<vector>
#include<iostream>
#include<list>
#include<set>
#include<map>
#include<algorithm>
#include<iterator>

using namespace std;

template<typename T>
void Print(const T &C, const std::string &str){
    cout << str << endl;
    for(const auto & e : C)
        cout << e << "\t";
    cout << endl;
}

struct A{
    int x;
    A(int x) : x{x}{}
    friend std::ostream & operator<<(std::ostream &out, const A &a){
        out << a.x << " " ;
    }
};

void f1(){
   std::deque<int> Q{1,2,3,4,5,6,7,8,9,10};
   std::vector<int> V(Q.begin()+1, Q.begin()+5);
  
    Print(Q, "Queue");
    Print(V, "Vector");
   std::deque<A> qa{A(1), A(2), A(3), A(4), A(5), A(6), A(7), A(8), A(9), A(10)};
   Print(qa, "Queue Struct");

    std::list<A> la(std::make_move_iterator(qa.begin()), std::make_move_iterator(qa.end()));
    Print(la, "\nList Struct");
    cout << "\nQA size after move " << qa.size() << endl;
     Print(qa, "Queue Struct");
}

void f2(){
   int a[] = {1,2,3,4,5,67,8,9,100, 200, 300, 400};
   std::set<int, std::greater<int>> S(std::begin(a), std::end(a));
   Print(S, "Set Elements");


}

void f3(){
    std::list<char> C ;
    for(char c =  'a'; c <= 'z'; c++)
        C.push_back(c);

    Print(C, "Printing list elements");
}

void f4(){
    std::multiset<std::string> cities{"Hyderabad", "Bangalore", "Mumbai", "Delhi"};
    Print(cities, "prinitng Set");
    cities.insert({"Bangalore", "Pune", "Culcutta","Mumbai", "Delhi"});
    Print(cities, "Printing Cities again");

    std::multimap<int, std::string> M;
    M = {
        {5, "example"},
        {1 , "This"},
        {3, "multi"},
        {4, "map"},        
        {2, "a"}, 
        {1, "is"}
      
    };
    for(const auto & e : M)
        cout << e.second << " ";
    cout << endl;
}


void f5(){
    std::list<int> L = {1,2,3,4,5,6};
    std::vector<int> V(L.size());
  //  V.resize(L.size());

    std::copy(L.begin(), L.end(), V.begin());
    cout << "Hi\n";
    Print(L, "Printing List");
    Print(V, "Printing Vector");

    std::deque<int> Q(V.size());
    std::copy(V.cbegin(), V.cend(), Q.rbegin());
    Print(Q, "Printing Queue");
}

//Inserter adaptors
void f6(){
    std::list<int> L = {1,2,3,4,5,6,7,8,9,10};
    std::vector<int> V;
    std::deque<int> Q;
    std::set<int,std::greater<int>> S;

    std::copy(L.cbegin(), L.cend(), std::back_inserter(V));
    std::copy(V.cbegin(), V.cend(), std::front_inserter(Q));
    std::copy(Q.cbegin(), Q.cend(), std::inserter(S, S.begin()));

    Print(V, "Vector elements");
    Print(Q, "Deque elements");
    Print(S, "Set elements");
}

//Stream iterators
void f7(){

    std::vector<string> V(15);
    cout << endl << "Enter input" << endl;
    istream_iterator<string> cin_it(cin);
    istream_iterator<string> eos;
    std::copy(cin_it,  eos , back_inserter(V));
     cout << "HI" << endl;
    Print(V, "Printing vector");
    //std::unique_copy(V.begin(), V.end(), std::ostream_iterator<string>(cout, "\n"));

}

void f8(){
    std::vector<int> V;
    for(int i = 1; i <= 10; i++)
        V.push_back(i);

    copy(V.rbegin(), V.rend(), std::ostream_iterator<int>(cout,"\t"));
    cout << endl;
    return;
}

//Manipulating algos
void f9(){
    std::list<int> L;
    for(int i= 1; i <= 8; i++){
        L.push_back(i);
        L.push_front(i);
    }
    cout << "Pre \n";
    copy(L.begin(), L.end(), std::ostream_iterator<int>(cout,  "\t"));

    std::list<int>::iterator itr_end = std::remove(L.begin(), L.end(), 3);
    L.erase(itr_end, L.end());

    cout << "\nPost\n";
    copy(L.begin(), L.end(), std::ostream_iterator<int>(cout, "\t"));

    L.erase(std::remove(L.begin(), L.end(), 4), L.end());
    L.erase(std::remove(L.begin(), L.end(), 7), L.end());

    cout << "\nPost\n";
    copy(L.begin(), L.end(), std::ostream_iterator<int>(cout, "\t"));
}

void  print(int x){
    cout << x << " ";    
}
int square(int x){
    return x * x;
}

void f10(){
    std::deque<int> Q = {1,2,3,4,5, 6,7,8,9,10};
    for_each(Q.begin(), Q.end(), print);

    cout << "\nUsing Lambda\n";
    for_each(Q.begin(), Q.end(), [](int a){cout << a<< " ";});

    //Transform
    std::list<int> V;
    std::transform(Q.begin(), Q.end(), std::front_inserter(V), square);

    std::transform(Q.begin(), Q.end(), std::front_inserter(V), [](int x){return x*x*x;});

    cout <<"\nPrinting List\n";
    for_each(V.begin(), V.end(), [](int x){cout << x << " ";});

}
int main(){
    f2();
    return 0;
}