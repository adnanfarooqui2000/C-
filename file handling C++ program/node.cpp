#include<iostream>
using namespace std;
 class node{
	private:
		int data;
		node*next;
	public:
		node(int d){
			data= d;
			next=NULL;
		}
};
int main(){
	node*fn=new node(10);
	node*sn=new node(20);
	node*td=new node(30);
	return 0;
}
