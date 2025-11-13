//Q2 Write a C++ program to convert a given integer (in days) to years, months and
//days, assumes that all months have 30 days and all years have 365 days. Test Data
#include<iostream>
using namespace std;
int main(){
	int d,m,y;
	int rm;
	cout<<"enter NO. of days:";
	cin>>d;
	y=d/365;
	cout<<endl<<"years:"<<y;
	rm=d-y*365;
	m=rm/30;
	cout<<endl<<"months:"<<m;
	d=rm-m*30;
	cout<<endl<<"days:"<<d;
	return 0;
}
