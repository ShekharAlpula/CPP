#include<iostream>
#include<vector>
#include<set>
#include<deque>
#include<list>
#include<algorithm>
#include<iterator>
#include<functional>
#include <string>

using namespace std;
void f1(){
    //int first[] = { 5, 10, 15, 20, 25 };
    //int second[] = { 50, 40, 30, 20, 10 };

    int first[] = { 1,2,3,4,5 };
    int second[] = { 5,4,3,2,1};

    std::vector<int> V1(5);
    std::vector<int> V2(5);

   // std::sort(first, first+5);
    //std::sort(second, second+5);

    int n = sizeof(first)/sizeof(first[0]);
    std::vector<int>::iterator it = std::set_difference(first,  first + 5, second , second+5, V1.begin());
    for_each(V1.begin(), V1.end(), [](int x){cout << x << " ";});
    cout << endl;

    std::vector<int>::iterator it1 = std::set_difference(second, second + 5, first, first+5, V2.begin());
    for_each(V2.begin(), V2.end(), [](int x){cout << x << " ";});
    cout << endl;

}

void f2(){
    std::list<int> L1= {1,2,3,4,5};
    std::list<int> L2 = {6,7,8,9,10};

    L1.sort();
    L2.sort();

    std::vector<int> L3;
    std::set_difference(L1.begin(), L1.end(), 
    L2.begin(), L2.end(), std::back_inserter(L3));

    //copy(L3.begin(), L3.end(), std::ostream_iterator<int>(cout, "\t"));
     for_each(L3.begin(), L3.end(), [](int x){cout << x << " ";});

}

auto print = [](const auto& v, std::string end = "") {
    std::cout << "{ ";
    for (auto i : v) std::cout << i << ' ';
    std::cout << "} " << end;
};
 
struct Order // a struct with some interesting data
{
    int order_id;
 
    friend std::ostream& operator<<(std::ostream& os, const Order& ord) {
        return os << ord.order_id << ',';
    }
};

void f3(){
    const std::vector<int> v1 {1, 2, 5, 5, 5, 9};
    const std::vector<int> v2 {2, 5, 7};
    std::vector<int> diff;
 
    std::set_difference(v1.begin(), v1.end(), v2.begin(), v2.end(),
                        std::inserter(diff, diff.begin()));
    print(v1, "∖ ");
    print(v2, "= ");
    print(diff, "\n");
 
    // we want to know which orders "cut" between old and new states:
    std::vector<Order> old_orders { {1}, {2}, {5}, {9} };
    std::vector<Order> new_orders { {2}, {5}, {7} };
    std::vector<Order> cut_orders;
 
    std::set_difference(old_orders.begin(), old_orders.end(),
                        new_orders.begin(), new_orders.end(),
                        std::back_inserter(cut_orders),
                        [](auto& a, auto& b) { return a.order_id < b.order_id; });
 
    std::cout << "old orders = "; print(old_orders, "\n");
    std::cout << "new orders = "; print(new_orders, "\n");
    std::cout << "cut orders = "; print(cut_orders, "\n");
}

int main(){

    f2();
    return 0;
}