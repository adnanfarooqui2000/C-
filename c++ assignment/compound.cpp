//Q16 Write a C++ program to calculate Simple and Compound Interest.
#include<iostream>
using namespace std;
int main(){
	  int pr,ri,ti,si,ci,amt;
	  cout<<"enter principal:";
	  cin>>pr;
	  cout<<endl<<"enter rate of intrest:";
	  cin>>ri;
	  cout<<endl<<"enter time:";
	  cin>>ti;
	  si=pr*ri*ti/100;
	  cout<<endl<<"simple intrest:"<<si;
	  amt=si+pr;
	  cout<<endl<<"amount:"<<amt;
	  ci=amt-pr;
	  cout<<endl<<"compound intrest:"<<ci;
	  return 0;	  
}
