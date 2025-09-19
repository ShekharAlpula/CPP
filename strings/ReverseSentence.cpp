/*
 * ReverseSentence.cpp
 *
 *  Created on: May 18, 2021
 *      Author: chandra.shekhar
 */
#include<iostream>
#include<string>
#include<cstring>
#include<cstdio>
using namespace std;

void ReverseSnt(const char *src, char *dest){
	std::string s;
	printf("\n HERE");
	if(*src == '\0')
		return;

	while(*src != '\0'){

		if(*src == '.'){
			*(++dest) = *src;
			src++;
		}else if(*src == ' '){
			s += *(src);
			ReverseSnt(++src, dest);
			memcpy(dest, s.c_str(), s.size());
		}else{
			s += *src;
			src++;
		}
	}
}
void f1(){
	const char *s = "This is a boy. Boy is happy.";
	int len = strlen(s);
	char *d = new char[len+1];
	memset(d,'\0', len+1);

	ReverseSnt(s,d);
	printf("\nDest string is %s\n", d);


}
int main(){

	f1();
	return 0;
}



