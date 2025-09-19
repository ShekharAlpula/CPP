#include <iostream>
#include<tuple>
#include<functional>
#include<string>
using namespace std;

template<int ID, int MAX, typename ...Args>
struct PRINT{
  static void print(std::ostream &os, const std::tuple<Args...> &tp){
      os << std::get<ID>(tp) << (ID+1 == MAX ? " " : ",");
      PRINT<ID+1, MAX, Args...>::print(os, tp);
  }
};

template<int MAX, typename ...Args>
struct PRINT<MAX, MAX, Args...>{
    static void print(std::ostream &os, const std::tuple<Args...> &tp){
	    os << endl;
    }
};

template<typename ...Args>
std::ostream &operator<<(std::ostream &os, std::tuple<Args...> &tp){
    PRINT<0, sizeof...(Args), Args...>::print(os, tp);
    return os;
}

int main()
{


    std::tuple<int, int, double, std::string, std::string, int> tp{1,2,3.4,"Chandra", "Shekhar", 56};
    std::get<0>(tp) = 100;
    std::cout << tp ;
   return 0;
}
