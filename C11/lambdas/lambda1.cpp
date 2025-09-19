#include<iostream>
#include<vector>
#include<string>
#include<algorithm>
#include<cstdio>


using namespace std;
class Book{
public:
	std::string title;
	int value;
	Book(const std::string &t, const int v) : title{t}, value{v}{}

};
bool contains_title(std::vector<Book> shelf, std::string &title){
	auto has_title = [&t = title](const Book &book){
		return t == book.title;
	};
	return shelf.end() != std::find_if(shelf.begin(), shelf.end(), has_title);

}
void f1(){
	std::string search_title = "The Fish";
	std::vector<Book> shelf;
	shelf.push_back(Book("Eat that frog", 200));
	shelf.push_back(Book("Seven habbits of highly effective people", 750));
	shelf.push_back(Book("The Fish", 280));
	shelf.push_back(Book("Every one has story", 595));
	shelf.push_back(Book("Horry Potter", 2450));
	if(contains_title(shelf, search_title) ){
		cout << "Search title '" << search_title << "' found " << endl;	
	}else{
		cout << "Search title '" << search_title << "' not found " << endl;	
	}

}
int g = 10;
auto l1 = [g=g](){return g+1;};
auto l2 = [=](){return g+1;};
void f2(){
	g = 20;
	cout << l1() << "," << l2() << endl;
}

class Plus{
	int value;
public:
	Plus(int x = 10): value{x}{}
	template<class T>
	int operator()(T x)const {return value+x;};

};
//Generic lambdas
void f3(){
	//qlus p;
	auto p = [value = 15](int x){return value + x;};
	cout << "Plus increment value " << p(34) << endl;
}

//Static variable in lambda
void f4(){

	auto p = [](){static int x = 0; return ++x;};
	auto c1 = p;
	auto c2 = p;
	cout << c1() << c1() << c1() << c1() << endl; 
	cout << c2() << c2() << c2() << c2() << endl; 
}

void f5(){
	auto p = [i = 0]()mutable {return ++i;};
	auto c1 = p;
	auto c2 = p;
	cout << c1() << c1() << c1() << c1() << endl; 
	cout << c2() << c2() << c2() << c2() << endl; 
}
int main(){

	f5();
	return 0;
}
