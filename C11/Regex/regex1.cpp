#include<iostream>
#include<regex>

using namespace std;

void f1(){
	std::string text;
	cout << "Enter text \n";
	while(true) {
		cin >> text;
		//std::regex e("abc");
		//std::regex e("abc*", std::regex_constants::icase); //ab followed by 0 or more c's
		//std::regex e("ab[cd]", std::regex_constants::icase);
		//std::regex e("ab[cd]+", std::regex_constants::icase);
		//std::regex e("ab[^cd]*", std::regex_constants::icase); //ab followed by zero or more characters other than 'c' and 'd'
		//std::regex e("ab[cd]{3}", std::regex_constants::icase); //ab followed by 3 times 'c' or 'd'
		//std::regex e("ab[cd]{3,}", std::regex_constants::icase);
		//std::regex e("ab[cd]{3,5}", std::regex_constants::icase);
		//std::regex e("abc|def", std::regex_constants::icase);
		//For Grouping use - '()'
		std::regex e("(abc)def\\1", std::regex_constants::icase);
		//std::regex e("(abc),(def)\\2\\1", std::regex_constants::icase);
		//std::regex e("(abc),(def)\\2*\\1", std::regex_constants::icase);
		//std::regex e("[[:w:]]+@[[:w:]]+\.com");
		//std::regex e("([[:w:]]+@[[:w:]]+)(\\.)(com|in|gov)");
		//std::regex e("abc.?"); //abc followed by 0 or 1 character

 		//Match
		if(regex_match(text, e))
			cout << "Matched\n";
		else
			cout << "Not Matched\n";


	}

}
int main(){

	f1();
	return 0;
}
