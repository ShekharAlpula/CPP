#include<iostream>
#include<regex>

using namespace std;

void f1(){
	std::string text;

	while(true){
		cout << "enter text" << endl;
		cin >> text;
		smatch m;
		std::regex e("([[:w:]]+)@([[:w:]]+)\\.com");
		//std::regex e("([[:w:]]+)@([[:w:]]+)\\.(com|gov|in)");
		bool ret = regex_search(text, m, e);
		if(ret){
			int len = m.size();
			cout << "Size is " << len<< endl;
			for(auto i = 0; i < len; i++){
				cout << "Token " << i << " is " << m[i].str()<< endl;

			}
			//Example <email>chandra@google.com</email> - prefix is <email> and sufix is </email>
			cout << "Prefix is " << m.prefix().str() << " and Suffix is " << m.suffix().str() << endl;
		}
		
	}
}

void f2(){
	std::string s1 = "Hello there";
	std::regex p("(\\w+)\\s+(\\w+)$");
	std::smatch m;
	std::regex_search(s1, m, p);
	int len = m.size();
	cout << "Size is " << len<< endl;
	for(auto i = 0; i < len; i++){
		cout << m[i].str() << endl;
	}

}

void f3(){
	//std::string s = "XML tag: <tag-name>the value</tag-name>.";
	std::string s = "98 99 5000";
	smatch m;
	//regex r{"<(.*)>(.*)</(.*)>"};
	regex r{"(.*)\\s+(.*)\\s+(.*)"};
	bool found = regex_search(s, m, r);
	if(found){
		cout << "Size " << m.size() << endl;
		cout << endl << m[1].str() << endl;
		cout << m[2].str() << endl;
		cout << m[3].str() << endl;

	}

}

void f4(){
	//std::string s = "XML tag: <tag-name>the value</tag-name>.";
	std::string s = "LOCATION_UPDATE=1";
	
	smatch m;
	//regex r{"<(.*)>(.*)</(.*)>"};
	//regex r{"(.*)\\s+(.*)\\s+(.*)"};
	regex r{"(.+)=(.+)"};
	
	
	bool found = regex_search(s, m, r);
	if(found){
		cout << "Size " << m.size() << endl;
		cout << endl << m[1].str() << endl;
		cout << m[2].str() << endl;
		cout << s << endl;

	}
	
	std::string s1 = "1=RA,BOTH,PS,PSNA,DS,PS_CS,SIGNALLING,DATA,CELL";
	
	regex r1{"([^=,]+)"};
	auto begin = std::sregex_iterator(s1.begin(), s1.end(), r1);
	auto end = std::sregex_iterator();
	
	for(auto itr = begin; itr != end; itr++){
		smatch sm = *itr;
		//cout << "Token - " << sm.str() << endl;
	}
	
	std::string s2 = "IDT:PS_CS=7,PS=6,BOTH=8,NA=0,LEDT=18,LCDT=19,LIDT=20,PSNA=0,LNA=0";
	regex r2{"([^:=,]+)"};

	begin = std::sregex_iterator(s2.begin(), s2.end(), r2);
	end = std::sregex_iterator();
	std::smatch match;
	/* for(auto itr = begin; itr != end; itr++){		
		match = *itr;
		cout << "Token " << match.str() << endl;
	} */
	auto itr = begin;
	while(itr != end){
		match = *itr++;
		cout << "Token " << match.str() << endl;
	}
	
}

int main(){

	f4();
	return 0;
}
