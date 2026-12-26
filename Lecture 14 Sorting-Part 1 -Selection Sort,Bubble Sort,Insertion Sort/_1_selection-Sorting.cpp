#include <bits/stdc++.h>
using namespace std;

void selectionSort(int arr[], int n) 
{
    /*[64, 25, 12, 22, 11]
    i=0: min is 11 → [11, 25, 12, 22, 64]
    i=1: min is 12 → [11, 12, 25, 22, 64]
    i=2: min is 22 → [11, 12, 22, 25, 64]

    */
    for (int i = 0; i < n - 1; i++) 
    {
        int minIndex = i;
        for (int j = i + 1; j < n; j++) 
        {
            if (arr[j] < arr[minIndex]) 
            {
                minIndex = j;
            }
        }
        swap(arr[i], arr[minIndex]);
    }
    for (int i = 0; i < n; i++) 
    {
        cout << arr[i] << " ";
    }
    cout << endl;
}

int main()
{  
    int arr[]={12,13,11,67};
    selectionSort(arr,4);
    return 0;
}

/*
Logic:
    At each pass i, assume the element at i is the smallest; scan the rest of the unsorted part (i+1 to n-1), updating minIndex whenever a smaller element is found; after scanning completes, swap the smallest found into position i. Repeat this for the next i.
*/
 
