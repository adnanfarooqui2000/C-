//Q4 write a c++ program that reads a given integers between 1 to 12 and print the month of the year an english
#include<iostream>
using namespace std;
int main(){
	int m;
	cin>>m;
	switch(m){
		case 1:
			cout<<"JANUARY";
			break;
			case 2:
			cout<<"FEBUARY";
			break;
			case 3:
			cout<<"MARCH";
			break;
			case 4:
			cout<<"APRIL";
			break;
			case 5:
			cout<<"MAY";
			break;
			case 6:
			cout<<"JUNE";
			break;
			case 7:
			cout<<"JULY";
			break;
			case 8:
			cout<<"AUGEST";
			break;
			case 9:
			cout<<"SEPTEMBER";
			break;
			case 10:
			cout<<"OCTOBER";
			break;
			case 11:
			cout<<"NOVEMBER";
			break;
			case 12:
			cout<<"DECEMBER";
			break;
			default:{
				cout<<"invalid month";
				break;
			}
	}
	return 0;
} 
