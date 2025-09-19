#include<iostream>
#include<vector>
#include<memory>
#include<string>

using namespace std;

struct T{
	int t ;
	T(const int t = 0): t{t}{
		cout << "IN Constructor " << t << "\n";
	}
	~T(){
		cout << "IN Desitructor " << t << "\n";
	}
    friend std::ostream &operator<<(std::ostream &out , const T &o){
        out << o.t ;
        return out;
    }
};

template<typename C>
C &Get(std::vector<C> &V){
   return V.back();

}

template<typename C>
void Fetch(std::vector<C> &V, C &p){
     cout << "\n count " << V.back().use_count() << endl;
   p = V.back();
    cout << "\n count " << V.back().use_count() << endl;
}

template<typename C>
void Add(std::vector<C> &V, C &&p){
    V.emplace_back(std::move(p));
}

void f1(){
    std::vector<std::unique_ptr<T>> V;
    Add(V, std::make_unique<T>(1));
    Add(V, std::make_unique<T>(2));
    Add(V, std::make_unique<T>(3));
    Add(V, std::make_unique<T>(4));

    std::unique_ptr<T> &p1 = Get(V);
    
    cout << "T value " << *p1 << endl;
    
}

void f2(){
    std::vector<std::shared_ptr<T>> V;
    Add(V, std::make_shared<T>(1));
    Add(V, std::make_shared<T>(2));
    Add(V, std::make_shared<T>(3));
    Add(V, std::make_shared<T>(4));

    //std::shared_ptr<T> &p1 = Get(V);
    
    {
        std::shared_ptr<T> p1;
        Fetch(V, p1);
        cout << "T value " << *p1 << endl;
        cout << "Use Count1 " << V.back().use_count() << endl;
        V.pop_back();
        cout << "Use Count2 " << p1.use_count() << endl;
    }
    cout << "HERE\n";
    //cout << "Use Count after block  " <<  p1.use_count() << endl;
}
int main(){
    f2();
    return 0;
}