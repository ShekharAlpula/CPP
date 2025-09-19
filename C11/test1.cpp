#include <bits/stdc++.h> 
#include<iostream>
#include<string>
#include<stdio.h>

using namespace std; 
typedef unsigned char PF_UCHAR;
typedef unsigned int PF_UINT;
  

class CUtils{
public :
	static bool ConvertHexStringToHex(std::string &str, std::string &buf);
	static PF_UCHAR GetHexFromHexChar(char c);
};


PF_UCHAR CUtils::GetHexFromHexChar(char c){
	if(c >= '0' && c <= '9'){
		return c - '0';
	}else if(c >= 'a' && c <= 'z'){
		return 10 + c - 'a';
	}else if(c >= 'A' && c <= 'Z'){
		return 10 + c - 'A';
	}
	return -1;
}

bool CUtils::ConvertHexStringToHex(std::string &str, std::string &buf){
	PF_UINT len = str.size();
	PF_UINT bufIdx = 0;
	//char buf[len/2 +1];
	std::stringstream s;
	buf.resize(len/2,'0');
	for(int i = 0; i < len; i+=2){

		buf[bufIdx++] = PF_UCHAR(GetHexFromHexChar(str[i]) << 4) | GetHexFromHexChar(str[i+1]);
		//s << PF_UINT((GetHexFromHexChar(str[i]) << 4) | GetHexFromHexChar(str[i+1]) & 0XFF);
		 //printf("%02X\t" ,(int(buf[bufIdx]) & 0XFF));
	}
	//buf[bufIdx] = '\0';
	    for(int i = 0; i < buf.size(); i++) {
		printf("%02X" ,(int(buf[i]) & 0XFF));
	    }
	    cout << endl;
	return true;
}
// Driver code 
int main() 
{ 
    //string str = "30313233343536373839";
    string str = "AA02990C0f12";
    cout << "Original string " << str << endl;
    int len = str.length(); 
    std::string s;
    s.reserve(len + 1);
    CUtils::ConvertHexStringToHex(str, s); 
    for(int i = 0; i < s.size(); i++) {
	printf("%02X" ,(int(s[i]) & 0XFF));
    }
    cout << endl;
    cout << "orig str len " << str.size() << " buff len " << s.size() << endl;
    std::string s1("012");
    for(int i =0; i < s1.size(); i++){
	cout << int(s1[i]);
    }
    cout << endl;
    for(int i =0; i < s1.size(); i++){
	cout << hex << int(s1[i]);
    }
    cout << endl;
    return 0; 
} 
