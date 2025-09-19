#include<iostream>
#include<string>
#include<vector>
#include<algorithm>

using namespace std;

template<typename T>
class Observer{
public:
	virtual void update_change(T &obj, const std::string &str) = 0;
	virtual ~Observer(){}
};

template<typename T>
struct Observalbe{
	std::vector<Observer<T>*> observers;
public:
	virtual void notify(T &source, const std::string &str){
		for(auto observer : observers){
			observer->update_change(source, str);
		}
	}
	virtual void Subscrber(Observer<T> &obj){
		observers.push_back(&obj);
	}
	virtual void Ubsubscribe(Observer<T> &obj){
		observers.erase(
				remove(observers.begin(), observers.end(), &obj),
				observers.end()
				);
	}
	virtual ~Observalbe(){}
};

class Person: public Observalbe<Person>{
	int age{0};
	public:
		Person(){}
		Person(int age): age{age}{}
		int GetAge() const {
			return age;
		}
		void SetAge(int age) {
			if(age == this->age) return;

			this->age = age;
			notify(*this, "age");
		}

};

struct ConsoleObserver: public Observer<Person>{
public:
	virtual void update_change(Person &person, const std::string &str){
		cout <<"Change notification received " ;
		if(str == "age"){
			cout << "age modified to " << person.GetAge() << endl;
		}
	}
	virtual ~ConsoleObserver(){}
};
int main(){

	Person p{};
	ConsoleObserver cob;
	p.Subscrber(cob);
	p.SetAge(11);
	p.SetAge(12);
	p.Ubsubscribe(cob);
	p.SetAge(13);
	return 0;
}
