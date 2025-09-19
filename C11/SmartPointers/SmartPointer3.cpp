#include<memory>
#include<string>
#include<vector>
#include<algorithm> 
#include<iostream>
#include<functional>
using namespace std;

void f1(){
  std::shared_ptr<std::string> p1(new string("chandra"));
  std::shared_ptr<std::string> p2(new string("shekhar"));
   
   std::shared_ptr<std::string> p3 = p2;
  (*p1)[0] = 'C';
  (*(p2.get()))[0] = 'S';
  cout << "String 1 " << *p1 << endl;
  cout << "String 2 " << *(p2.get()) << endl;
  
  *p1 = "Alpula";
   cout << "String 1 " << *p1 << endl;

   std::vector<std::shared_ptr<string>> vp;
   vp.push_back(p1);
   vp.push_back(p2);
   vp.push_back(std::make_shared<string>("Hi"));
   vp.push_back(std::make_shared<string>("Hello"));
   vp.push_back(std::make_shared<string>("Welcome"));
   //p3.reset();
   cout << "count of p2 is " << p2.use_count() << endl;
   for(auto &p : vp){
       cout << *p << endl;
   }
   
}


void f2(){
    std::vector<int> v1{1,2,3,4,5,6};
    std::vector<int> v2 = std::move(v1);
    cout << "V1 size " << v1.size() << endl;
    cout << "V2 size " << v2.size() << endl;
    
}

class T{
    public: 
    	int a;
    public:
        T(int x = 0): a{x}{}
        ~T(){
            cout << "\n In dist a is " << a << "\n";
        }
};
void f3(){
     // Below is available from c++14 and not in c++11
    //std::unique_ptr<T> p1 = make_unique<T>();
	std::unique_ptr<T> p1(new T());
    p1.reset();
    cout << "IN f3" << endl;
    
}

void f4(){
    cout << "HEre" << endl;
    std::shared_ptr<int[]> p1(new int[10],
	[](int *p){delete []p;});
    
    for(int i=0; i<10; i++)
        p1[i] = i +1;
        
    p1.get()[5] = 50;
    for(int i=0; i <10; i++)
        cout << p1[i] << endl;
}


void f5(){
    /*std::shared_ptr<T> p1(new T[3], [](T *p){
        delete []p;
    });*/
    std::shared_ptr<T> p1(new T[3]);

    cout << "\n HERE1 \n";
    p1.reset();
    cout << "\n HEREr2 \n";
}

//Weak Pointer
void f6(){
    std::shared_ptr<int> p = make_shared<int>();
    std::weak_ptr<int> wp(p);
    p.reset();
    try{
        cout << "SP expired " << wp.expired() << endl;
        cout << "SP count " << wp.use_count() << endl;
        std::shared_ptr<int> p1(wp);

    }catch(std::bad_weak_ptr &e){
        cout <<"Exception " << e.what() << endl;
    }

}

void f9(){

    std::shared_ptr<T> p(new T(1));
    p = std::make_shared<T>(2);
    cout << "Hello \n";
}

void f10(){
  std::function<void(T *)> delet1 = [](T *p){
      cout <<"In cunstom deleter-1 and value is " << p->a;
      delete p;
  }  ;

  std::function<void(T *)> delet2 = [](T *p){
      cout <<"In cunstom deleter-2 and value is " << p->a;
      delete p;
  }  ;

  std::unique_ptr<T, decltype(delet1)> up1(new T(1), delet2);
  std::unique_ptr<T, decltype(delet2)> up2(new T(2), delet1);

  std::shared_ptr<T> sp1(new T(3), delet2);
 // up1.release();
  up1.reset();


}


void f11(){
	auto dele = [](std::string *s){if(s){cout << "Deleting string " << *s << endl; delete s;}};
	{
		std::shared_ptr<std::string> sp(new std::string("chandra"), dele);
		sp = nullptr;
		cout << "Here \n";

	}

}

int main()
{
    f11();
    cout << "IN Main" << endl;
   return 0;
}
