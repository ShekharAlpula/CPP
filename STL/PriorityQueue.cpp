/*
 * PriorityQueue.cpp
 *
 *  Created on: Jul 23, 2020
 *      Author: chandra.shekhar
 */
#include<iostream>
#include<string>
#include<queue>
#include<vector>
#include<functional>

using namespace std;

typedef std::pair<int, std::string> PAIR;
bool comp2(const PAIR &p1, const PAIR &p2){
		return (p1.first != p2.first) ? (p1.first < p2.first) :  (p1.second > p2.second);

}
int main(){
	auto comp = [](const PAIR &p1, const PAIR &p2)->bool{
		if(p1.first != p2.first){return p1.first < p2.first;} else {return p1.second > p2.second;}
	};

	std::priority_queue<PAIR, std::vector<PAIR>, std::function<bool (const PAIR &p1, const PAIR &p2)>> pq(comp2);


	pq.push(PAIR(200, "abc"));
	pq.push(PAIR(160, "acb"));
	pq.push(PAIR(170, "xyz"));
	pq.push(PAIR(200, "abb"));
	pq.push(PAIR(150, "aaa"));
	pq.push(PAIR(200, "aaa"));
	auto p = pq.top();
	pq.pop();
	cout << "Max is " << p.first << ", " << p.second << endl;
	p =pq.top();
	pq.pop();
	cout << "Max is " << p.first << ", " << p.second << endl;
	p =pq.top();
	pq.pop();
		cout << "Max is " << p.first << ", " << p.second << endl;
	return 0;
}



