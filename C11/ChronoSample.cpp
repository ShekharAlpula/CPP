/*
 * ChronoSample.cpp
 *
 *  Created on: Sep 28, 2020
 *      Author: chandra.shekhar
 */
#include<iostream>
#include<vector>
#include<chrono>
#include<ratio>

using namespace std;

void f1(){

	std::chrono::minutes m(1);
	std::chrono::seconds s(40);

	std::chrono::seconds ds = m - s;
	cout << endl << "Diff  " << std::chrono::seconds(ds).count() << "  seconds\n";
}

template<typename V, typename R>
std::ostream & operator<<(ostream &out , const std::chrono::duration<V, R> &d){
	out << "[ " << d.count() << " of " << R::num << " / " << R::den << "] \n";
	return out;
}
void f2(){
	std::chrono::hours H(1);
	std::chrono::seconds S(60);
	cout << "Diff " << std::chrono::nanoseconds(H - S).count() << " milliseconds \n";

	std::chrono::hours aDay(24);
	cout << "A day has " << std::chrono::seconds(aDay).count() << " seconds\n";


	std::chrono::milliseconds ms(42);
	cout << " ms is " << ms << endl;

	//minutes and seconds
	std::chrono::seconds sec(156);
	std::chrono::minutes mi = std::chrono::duration_cast<std::chrono::minutes>(sec);
	std::chrono::seconds remSec = sec  % 60;

	cout << "Minutes " << mi.count() << " and seconds " << remSec.count() << " in " << sec.count()
			<< " seconds" << endl;


	std::chrono::seconds s1(18268);
	cout << "In seconds  " << s1.count() << " there are " <<
			std::chrono::duration_cast<std::chrono::hours>(s1).count() <<" hours " <<
			std::chrono::duration_cast<std::chrono::minutes>(s1 % std::chrono::hours(1)).count() << " minutes " <<
			std::chrono::duration_cast<std::chrono::seconds>(s1 % std::chrono::minutes(1)).count() << " seconds" << endl;

}

void f3(){
	//Duration cast
	std::chrono::seconds s(155);
	std::chrono::minutes m = std::chrono::duration_cast<std::chrono::minutes>(s);
	cout << "Min " << m.count() << endl;


	std::chrono::duration<double,std::ratio<60>> halfAMinute(0.5);
	cout << "Half Min " << halfAMinute.count() << endl;

	std::chrono::seconds s2 =
	std::chrono::duration_cast<std::chrono::seconds>(halfAMinute);
	cout << "Seconds in half minute " << s2.count() << endl;


	std::chrono::hours aDay(24);
	std::chrono::seconds s3 = std::chrono::duration_cast<std::chrono::seconds>(aDay);
	cout << "Seconds in a day " << s3.count() << endl;
}


void f4(){

	using namespace std::chrono;
	milliseconds ms(7255042);

	// split into hours, minutes, seconds, and milliseconds
	hours hh = duration_cast<hours>(ms);
	minutes mm = duration_cast<minutes>(ms % chrono::hours(1));
	seconds ss = duration_cast<seconds>(ms % chrono::minutes(1));
	milliseconds msec
	= duration_cast<milliseconds>(ms % chrono::seconds(1));

	// and print durations and values:
	cout << "raw: " << hh << "::" << mm << "::"
	<< ss << "::" << msec << endl;
	cout << " "  << hh.count() << "::"
	<< mm.count() << "::"
	<< ss.count() << "::"
	<< msec.count() << endl;

}

int main(){
	f2();
	return 0;
}




