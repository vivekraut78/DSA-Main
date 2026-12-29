#include <iostream>
using namespace std;

void insertionSort(int arr[], int n) {
    for (int i = 1; i < n; i++) {
        int key = arr[i];
        int j = i - 1;
        
        
        
        
       /* Every time we shift an element right (arr[j+1] = arr[j]), we're opening up a "hole" at position j. We keep moving that hole left as long as bigger elements block the way. Once we hit an element that's smaller (or run off the array), the hole is exactly where key belongs — and since the hole is always at j+1 relative to wherever we stopped, that's why the final placement also uses j+1.*/
        while (j >= 0 && arr[j] > key) 
        {
            arr[j + 1] = arr[j];   // shift right
            j--;
        }
        
        arr[j + 1] = key;          // place key in correct spot
    }
}

int main()
{
    
    return 0;
}