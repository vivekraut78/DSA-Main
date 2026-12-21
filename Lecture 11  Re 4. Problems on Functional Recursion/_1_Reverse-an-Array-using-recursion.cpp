#include <iostream>
using namespace std;

void reverseArray(int arr[], int left, int right) 
{
    if (left >= right) {        // base case: pointers met or crossed
        return;
    }
    
    swap(arr[left], arr[right]); // swap current pair
    
    reverseArray(arr, left + 1, right - 1); // move pointers toward center
}

int main() {
    int arr[] = {1, 2, 3, 4, 5};
    int n = 5;
    
    reverseArray(arr, 0, n - 1);
    
    for (int i = 0; i < n; i++) 
    {
        cout << arr[i] << " ";
    }
    cout << endl;
    
    return 0;
}