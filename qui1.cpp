#include <iostream>
using namespace std;
// Main function
int main()
{
   int i, n, a[100];
   
   cout<<"Input the number of elements to store in the array : ";
   cin>>n;

   cout<<"Input 3 number of elements in the array"<<endl<<endl;
   for (i=0; i<n; i++)
   {
      cout<<"element : "<<i<<" : ";
      cin>>a[i];  
   }
   
   cout<<"The values store into the array are: "<<endl<<endl;
   for (i=0; i<n; i++)
   {
       cout<<a[i]<<"\t";  
   }
   
   cout<<endl<<endl<<"The values store into the array in reverse are : "<<endl<<endl;
   for (i=n-1; i>=0; i--)
   {
       cout<< a[i]<<"  "; 
   }
   cout<<endl;
   return 0;
}

