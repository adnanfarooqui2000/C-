//Q9 Write C++ program that converts
//Centigrade to Fahrenheit.
#include<iostream>
using namespace std;
int main(){
	float c,f;
	cout<<"enter centigrade:";
	cin>>c;
	f=(9*c+(32*5))/5;
	cout<<endl<<"fahrenheit:"<<f;
	return 0;
}
