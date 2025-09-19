#include<iostream>
#include<vector>
#include<algorithm>
#include<numeric>


using namespace std;

template<typename T>
void Print(const T &cont, const std::string &s){
    cout << endl << s << endl;
    for(const auto & e : cont){
        cout << e << "\t";
    }
    cout << endl;
}

void f1(){
    int arr[] = {12, 4, 84, 54, 36, 28, 45, 19, 12, 54, 36, 12, 94, 12, 77};
    int len = 0;
    len = sizeof(arr)/sizeof(arr[0]);
   
    cout << "Array Len " << len << endl;
    std::vector<int> v(arr, arr + len);
    Print(v, "Original");
    sort(v.begin(), v.end());
    Print(v, "after sort");
    //Reverse the container elements
   // reverse(v.begin(), v.end());
    //Print(v, "After Reverse");
   
   cout << "Min Element\n" ;
   cout <<  *min_element(v.begin(), v.end());

   cout << "\nMax Element\n" ;
   cout << *max_element(v.begin(), v.end());

    cout << "\nSum of elements\n";
   cout << accumulate(v.begin(), v.end(), 0);
  
  cout << "\nCount of 36\n";
  cout << count(v.begin(), v.end(), 36);

  cout << "\nOccurance of 77\n";
  cout << *find(v.begin(), v.end(), 77);

  cout << "\nLower bound of 45\n";
  auto l = lower_bound(v.begin(), v.end(), 12);
  cout << l - v.begin();

  cout << "\nUpper bound\n";
  auto u = upper_bound(v.begin(), v.end(), 12);
  cout << u - v.begin();

  v.erase(v.begin()+1);
  Print(v, "after erase");
  
}

int main(){
    f1();
    return 0;
}