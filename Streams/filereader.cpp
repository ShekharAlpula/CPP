#include<iostream>
#include<fstream>
#include<vector>
#include<set>
#include<string>
#include<algorithm>
#include<iterator>

using namespace std;

void f1(int argc, char* argv[]){
	if(argc <= 1){
		cout << endl << "Arguments " << argv << " are less than required 1 " << endl;
	}
	std::string str;
	std::ifstream file1(argv[1]);
	std::set<std::string> words;
	while(file1 >> str){
		words.insert(str);	
	}

	//Printing
	std::copy(words.begin(), words.end(), std::ostream_iterator<std::string>(cout, "\n") );


}
int main(int argc, char* argv[]){
	f1(argc, argv);
	return 0;
}
