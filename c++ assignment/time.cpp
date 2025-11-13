// Q1 Write a C++ program to convert a given integer (in seconds) to hours, minutes
//and seconds.
#include<iostream>
using namespace std;
int main(){
	int sec;
	int h,m,s,rm;
	cout<<"enter secand :";
	cin>>sec;

	h=sec/3600;
	cout<<h;
	rm=sec-h*3600;
	m=rm/60;
	cout<<":"<<m;
	s=rm-m*60;
	cout<<":"<<s;
		cout<<endl<<"there are:";
	cout<<"H:M:S-";
	return 0;
}
