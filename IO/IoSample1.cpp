/*
 * IoSample1.cpp
 *
 *  Created on: Dec 24, 2020
 *      Author: chandra.shekhar
 */
#include<cstdio>
#include<cstdlib>
#include<iostream>

using namespace std;

class FileInf{
private:
	FILE *fp;

public:
	FileInf(std::string fname, const char *mode){
		fp = fopen(fname.c_str(), mode);
		if(fp == nullptr){
			cout << endl << "Failed to open file";
		}else{
			cout << endl << "Filed opened successfully" << endl;
		}

	}
	~FileInf(){
		cout << "Closing File\n";
		fclose(fp);

	}
	FILE *FP(){
		return fp;
	}


};


void f1(){
	FileInf f("test.txt", "r");
	//FILE *fp = f.GetFileFP();
	const int bsize = 1000;
	char buf[bsize];
	while(fgets(buf, bsize, f.FP())){
		puts(buf);
	}

}

void f2(){
{
	FileInf f("test.txt", "w");
		const int bsize = 1000;
		char buf[bsize];
		//std::string buf;
		int cnt = 5;
		while(cnt--){
			cout << endl << "Enter text \n";
			//cin >> buf;
			gets(buf);
			fputs(buf, f.FP());
			fputs("\n", f.FP());
		}
	}
	f1();

}
int main(){

	f2();
	return 0;
}



