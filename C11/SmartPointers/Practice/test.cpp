#include <iostream>
 #include<cstring>
 #include<string>

using namespace std;

void f1(){
    std::string str = "file.extension";
    cout << endl << str << endl;
    int pos = str.find(".");
    if(pos == std::string::npos){
        cout << "Extention not found \n";
        return ;
    }
    //str.replace(pos+1, std::string::npos, "ext");
    //str.replace(pos+1, strlen("extension"), "ext");
    cout << str << endl;
    cout << str.substr(pos+1) << endl;
}

void f2(){
   std::string name;
   name.assign("Ravi", 4);
   cout << endl << name << endl;

   
}
void f3(){

    //Comparision
    std::string s = "abcd";
    int x = s.compare(1,2,"bcdfgh", 2);
    cout << "Return value " << x << endl;

    //Assignment
    std::string s2 = "toHello";
    std::string s3;
    s3.assign(s2, 2, std::string::npos);
    s3.push_back('A');
    s3.insert(2, "A");
    cout << "Assignment-" << s3 << endl;


}

void f4(){
    std::string s="i18n";
     cout << s << "\nSize " << s.size() << endl;
         s.replace(1,2,"nternationalizatio");
    cout << s << "\nSize " << s.size() << endl;
    s.erase(13);
    cout << s << "\nSize " << s.size() << endl;
    s.erase(7,5);
    cout << s << "\nSize " << s.size() << endl;
    s.erase();
    cout << s << "\nSize " << s.size() << endl;

}   

int main() {
    f4();
    return 0;
}