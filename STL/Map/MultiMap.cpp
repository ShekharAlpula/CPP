#include<iostream>
#include<map>
#include<iterator>

using namespace std;

void f1(){
	std::multimap<int, int> mm;

	mm.insert(pair<int, int>(4, 400) );
	mm.insert(pair<int, int>(1, 100) );
	mm.insert(pair<int, int>(2, 202) );
	mm.insert(pair<int, int>(3, 300) );
	mm.insert(pair<int, int>(5, 500) );
	mm.insert(pair<int, int>(2, 201) );

	cout <<"\n All elements \n";
	for(const auto elem : mm){

		cout << "Key " << elem.first << " and Value is " << elem.second << endl;
	}

	//Finding
	cout <<"\n Finding \n";
	for(auto itr = mm.find(2); itr != mm.end(); itr++)
		if(itr->first == 2)
			cout << "Key " << itr->first << " and Value is " << itr->second << endl;

	///Using equal range method
	auto eqr = mm.equal_range(2);
	auto st = eqr.first, ed = eqr.second;
	cout <<"\n Finding \n";
	for(auto itr = st; itr != ed; itr++){
		
		cout << "Key " << itr->first << " and Value is " << itr->second << endl;
	}
}

void f2(){
	std::multimap<char, int> MM;
	MM.insert(make_pair('a', 1));
	MM.insert(make_pair('b', 2));
	MM.insert(make_pair('c', 3));
	MM.insert(make_pair('a', 2));
	MM.insert(make_pair('e', 3));
	MM.insert(make_pair('a', 5));
	MM.insert(make_pair('c', 3));
	MM.insert(make_pair('a', 6));

	for(auto &e : MM){
		cout << e.first << "-" << e.second << endl;
	}
	cout << endl << endl;
	cout << "Elements of a \n";
	auto range = MM.equal_range('a');
	for(auto &it = range.first; it != range.second; it++)
		cout << it->first << "=" << it->second << endl;

	range = MM.equal_range('a');
	for(auto &it = range.first; it != range.second; it++){
		cout << " second " << it->second << endl;
		if(it->second == 5){
			cout << "Elemnt found 5, erasing\n";
			MM.erase(it);
			break;
		}
	}
	cout << "Elements of map after deleting 5\n";
	range = MM.equal_range('a');
	for(auto &it = range.first; it != range.second; it++)
		cout << it->first << "=" << it->second << endl;
}

int main(){

	f2();
	return 0;

}
