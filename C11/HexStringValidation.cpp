/*
 * HexStringValidation.cpp
 *
 *  Created on: Mar 3, 2021
 *      Author: chandra.shekhar
 */
#include<iostream>
#include<algorithm>
#include<string>
#include<cstring>
#include<cstdio>

#ifdef _WIN32
#include <winsock.h>
#else
#include <arpa/inet.h>
#endif

using namespace std;


#ifndef htonll
#ifdef _BIG_ENDIAN
#define htonll(x)   (x)
#define ntohll(x)   (x)
#else
#define htonll(x)   ((((PF_ULLONG)htonl(x)) << 32) + htonl(x >> 32))
#define ntohll(x)   ((((PF_ULLONG)ntohl(x)) << 32) + ntohl(x >> 32))
#endif
#endif

typedef std::string PF_TSTRING;
typedef std::stringstream PF_STRINGSTREAM;
typedef long long PF_LLONG;
typedef unsigned long long PF_ULLONG;
typedef unsigned int PF_UINT;
typedef int PF_INT;
typedef unsigned char PF_UCHAR;
typedef char PF_CHAR;
typedef unsigned short PF_USINT;
typedef signed short PF_SINT;
typedef bool PF_BOOL;
typedef float PF_FLOAT;
typedef double PF_DOUBLE;

constexpr std::uint8_t HexCharToInt(char Input)
{
    return
    ((Input >= 'a') && (Input <= 'f'))
    ? (Input - (int)'a' + 10)
    : ((Input >= 'A') && (Input <= 'F'))
    ? (Input - (int)'A' + 10)
    : ((Input >= '0') && (Input <= '9'))
    ? (Input - (int)'0')
    : throw "Invalid hex digit";
}

constexpr char HexToChar(int input){
	return
			( (input >= 0xA)  && (input <= 0XF) )
			?(input - 10 + (int)'A')
			: ( (input >= 0) && (input <= 9) )
			?(input + int('0'))
			: throw "Invalid hex value";
}


void f1(){

	std::string str = "FF22ABCD16Cf";
	if(std::all_of(str.begin(), str.end(), ::isxdigit)){
		cout << "Its hex string " << str << endl;
	}else
		cout << "Its not hex string " << str << endl;

}
void f2(){
	std::string str = "FF22ABCD16CfX";
	for(auto e : str){
		if(::isxdigit(e) == 0){
			cout << "Invalid character " << e;
			break;
		}
		cout << e;
	}


	cout << endl;

}


PF_ULLONG ConvertAsciiToBcdMacAddr(const PF_CHAR *src, PF_BOOL isDelimit = false, PF_UCHAR delimiter = ':'){
	if(src == nullptr)
		return 0;

	if(isDelimit){
		if(strlen(src) != 17 ){
			printf("\n Invalid len %d", strlen(src));
			return 0;
		}
	}else if(strlen(src) != 12){
		printf("\n Invalid len %d", strlen(src));
		return 0;
	}

	PF_ULLONG dest = 0;
	PF_UINT srcsize = strlen(src);
	size_t cnt = 0;
	size_t dcnt = 0;

	PF_CHAR *destPtr = (PF_CHAR*) &dest;
	//for (; cnt < srcsize; cnt += 2) {
	while(cnt < srcsize){
		if(cnt && isDelimit){
			if(src[cnt] != delimiter){
				printf("Wrong delimiter %c\n", src[cnt]);
				return 0;
			}
			cnt++;
		}
		try{
			destPtr[dcnt] |= (HexCharToInt(src[cnt + 1]) & 0x0FU) << 4;
			destPtr[dcnt] |= HexCharToInt(src[cnt]) & 0x0FU;
		}catch(const char *e){
			printf("Exception : %s\n", e);
			return 0;
		}
		cnt += 2;

		dcnt++;
	}

	dest = htonll(dest);
	return dest;
}

PF_UCHAR ConvertBcdToAsciiMacAddr(const PF_ULLONG &src, PF_TSTRING &dest, PF_BOOL isDelimit = false, PF_UCHAR delimiter = ':'){
	PF_ULLONG bcdN = ntohll(src);
	PF_UINT cnt = 0;
	PF_UCHAR *bcdPtr = (PF_UCHAR*) &bcdN;
	for (; cnt < 6; cnt++) {
		try{
			PF_CHAR valuemsb = (bcdPtr[cnt] >> 4);
			PF_CHAR valuelsb = (bcdPtr[cnt] & 0x0F);
			//printf("msb %d and lsb %d\n", valuemsb , valuelsb );
			dest += HexToChar(valuelsb);
			dest += HexToChar(valuemsb);
		}catch(const char *e){
			printf("Exception : %s, index %d\n", e, cnt);
			dest.clear();
			return 0;
		}
		if(isDelimit && cnt < 5)
			dest += delimiter;
	}
	return cnt;
}


void f3(){
	std::string str = "Ae28dbSe16ba";
	//std::string str = "Ae-28-db-Ce-16-ba";
	//std::string str = "123456789012";
	cout << "original hex string " << str << endl;
	PF_ULLONG mac = ConvertAsciiToBcdMacAddr(str.c_str(), false, '-');
	cout << "Mac encoded is " << mac << " and hex is " << hex << mac << endl;

	PF_TSTRING macStr;
	ConvertBcdToAsciiMacAddr(mac, macStr,true, ':');
	cout << "Mac String is " << macStr << endl;



}
int main(){

	f3();
	return 0;
}



