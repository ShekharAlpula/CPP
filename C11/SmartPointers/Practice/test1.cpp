#include<iostream>

using namespace std;

class T{
  public:
    T(){
      cout << "\n In T CONST\n";
    }
    ~T(){
      cout << "\n In T DESTR\n";
    }
};

class T1{
  public:
    T1(){
      cout << "\n In T1 CONST\n";
    }
    ~T1(){
      cout << "\n In T1 DESTR\n";
    }
};

class B{
  public:
    B(){
      cout << "\n In B CONST\n";
    }
   virtual ~B(){
      cout << "\n In B DESTR\n";
    }
    B(const B &b): t(b.t){
      cout << "\n In B COPy \n";
    }
    virtual void fun(){
      cout << "\n In Fun\n";
    }
    T t;
};

class D : public B{
  public:
    D(){
      cout << "\n In D CONST\n";
    }
    D(const D &b): B(b) , t1(b.t1){
      cout << "\n In D COPy \n";
    }
    ~D(){
      cout << "\n In D DESTR\n";
    }
    void fun(){
      cout << "\n In Fun123\n";
    }
    T1 t1;
};


void f1(){
  B *a = new D();
  cout << "\n HEREEEEEE\n";
  B *b(new B(*a));
}


int main(){
  f1();
  return 0;
}