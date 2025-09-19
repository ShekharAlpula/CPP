/*
 * Strings1.cpp
 *
 *  Created on: Oct 6, 2020
 *      Author: chandra.shekhar
 */
#include<iostream>
#include<cstdio>
#include<string>
#include<vector>
#include<deque>
#include<list>
#include<algorithm>
#include<iterator>
#include<functional>

using namespace std;

void Print(const std::string &s1){
	cout << endl << "Printing String info\n";
	cout << endl << s1 << endl;
	cout << "size " << s1.size() << endl;
	cout << "Capacity " << s1.capacity() << endl;
	cout << "------------\n";
}
void f1(){
	std::string s1{"This is a string"};
	
	Print(s1);
	s1.reserve(200);
	Print(s1);

	s1.insert(0, "But ");	
	Print(s1);
	
}

void f2(){
	std::string s1{"12346789"};
	cout << s1 << endl;
	s1.insert(4, "5");
	cout << s1 << endl;

}

void f3(){
  std::string s{"chandra shekhar"};
  std::string r{"CHANDRA SHEKHAR"};
  std:string r1= {" ALPULA"};

  std::string f{"chandra"};

  cout << "\nString before replace " << s << endl;
  int pos = s.find(f, 0) ;
  if(pos != std::string::npos){
	  s.replace(pos, r.size(), r);	  
  }
  cout << "\nString after replace " << s << endl;

  s.replace(s.size(), r1.size(), r1);
  cout << "\nString after replace " << s << endl;

}

void f4(){
	std::string t = "Hi geeksforgeeks is a computer sience";
	std::string p = "geeks";

	cout << "Text " << t << endl;
	auto found = t.find(p);
	if(found != std::string::npos){
		cout << "First occurance at " << found << endl;
	}

	found = t.find(p, found + 1);
	if(found != std::string:: npos){
		cout << "Found second occurance at " << found << endl;
	}

}

void f5(){
	std::string t = "geeksforgeeks is a computer science";
	size_t found = t.find("geeks.practice", 0 ,5);
	if(found != std::string::npos){
		cout << "Found 'geeks' " << "at pos " << found <<  " in '" << t << "' text"  << endl;
	}
}

//Reverse find and sub string
void f6(){
   std::string str = "now.;sense;make;to;going;is;This";
   std::vector<std::string> Vec;
  
   int current = 0;
   int last = str.size();
   current = str.rfind(';');
   while(current != std::string::npos){
	   Vec.push_back(str.substr(++current, last - current));
	  current -= 2;
	  last = current;
	  current = str.rfind(';', current);
   }

   Vec.push_back(str.substr(0, ++last));
   std::copy(Vec.begin(), Vec.end(), std::ostream_iterator<std::string>(cout , " "));
  
   cout << endl;

}

void f7(){
	std::string s = "1;2;3;4;5";
	cout << "Sub string --> " << s.substr(2,3) << endl;
}

//find_first_not_of and find_last_not_of
std::string trim(const std::string &s){
	int b = s.find_first_not_of("\t");
	int e = s.find_last_not_of("\t");
	if(b == std::string::npos)
	 return "";

    return std::string(s, b, e - b+1);
}
void f8(){
   std::string s = "\tabcefghijkl\tmnopqrst\tuvwxyz\t";
   cout << endl << "Original string " << s << endl;

   s = trim(s);
   cout << endl << "After trim " << s << endl;
}

//Compare
void f9(){
   std::string s1= "abcd1234567";
   std::string s2 = "xyz12345987";

   if(s1.compare(4, 5, s2, 3, 5) == 0){
     cout << "S1 [" << s1.substr(4,5) << "] and S2 [" << s2.substr(3,5) << "] are matched\n";
   }
   else{
	  cout << "S1 [" << s1 << "] and S2 [" << s2 << "] are not matched\n";
   }
}
int main(){
	f9();
	return 0;
}



