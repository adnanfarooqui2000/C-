//file writing
#include<iostream>
#include<fstream>
using namespace std;
int main(){
	ofstream z;
	string a;
z.open("cybrome.txt",ios::in);
z<<"THIS IS MY APPEND MODE IN PROGRAMMING ";
while(getline(z,a)){
	cout<<endl<<a;
}
	z.close();
	
	return 0;
} 
