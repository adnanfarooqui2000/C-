#include <iostream>
using namespace std;

int main()
{

    int arr1[100];
    int n, i, j, tmp;

    cout<<"Input the size of array : ";
    cin>>n;

    cout<<"Input elements in the array :"<<endl;
    for (i = 0; i < n; i++)
    {
        cout<<"element - "<<i<<" : ";
        cin>>arr1[i];
    }

        for (i = 0; i < n; i++)
    {
        for (j = i + 1; j < n; j++)
        {
            if (arr1[j] < arr1[i])
            {
                tmp = arr1[i];
                arr1[i] = arr1[j];
                arr1[j] = tmp;
            }
        }
    }
    cout<<endl<<"Elements of array in sorted ascending order:"<<endl;
    for (i = 0; i < n; i++)
    {
        cout<<arr1[i]<<" ";
    }
    cout<<endl<<endl;

    return 0;
}

