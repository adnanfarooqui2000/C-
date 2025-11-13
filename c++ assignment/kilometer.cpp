//Q10 Write a C++ program that converts kilometers per hour to miles per hour
#include<iostream>
using namespace std;
int main(){
	float k,mi;
	cout<<"enter kilometer per hours:";
	cin>>k;
	mi=k*0.6213712;
	cout<<endl<<"miles per hours:"<<mi;
	return 0;
}
