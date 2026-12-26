#include <bits/stdc++.h>
using namespace std;

void bubbleSort(int arr[],int n)
{
    for(int i=0;i<n-1;i++)
    {
        int didSwapped=0;
        for(int j=0;j<n-i-1;j++)
        {
            if(arr[j]>arr[j+1])
            {
                swap(arr[j], arr[j + 1]);
                didSwapped=1;
            }
        }
        if(didSwapped==0)
        {
            break;
        }
    }
    cout<<"Swapped numbers are: "<<endl;
    for(int i=0;i<n;i++)
    {
        cout<<arr[i]<<endl;
    }
}

int main()
{
    int arr[]={12,11,14,65,20};
    bubbleSort(arr,5);
    return 0;
}