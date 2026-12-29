#include <iostream>
using namespace std;
void mergeSort(int arr[],int low,int high)
{
    int mid=(low+high)/2;
    mergeSort(arr,low,high);
    mergeSort(arr,mid+1,high);

}

int main()
{
    
    return 0;
}