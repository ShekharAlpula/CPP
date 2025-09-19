#include <iostream>
#include<array>
using namespace std;

int main()
{
   cout << "Hello World" << endl; 
   std::array<int, 5> x{};
   for(auto &i : x)
	   cout << i << " ";
   cout << endl;
   return 0;
}
