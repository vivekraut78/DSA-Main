#include <iostream>
using namespace std;

void reverseArray(int arr[], int i, int n) {
    if (i >= n - i - 1) {        // base case: i has reached or crossed the mirror point
        return;
    }
    
    swap(arr[i], arr[n - 1 - i]); // swap i with its mirror index
    
    reverseArray(arr, i + 1, n);   // only i moves forward; n stays constant
}

int main() {
    int arr[] = {1, 2, 3, 4, 5};
    int n = 5;
    
    reverseArray(arr, 0, n);
    
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;
    
    return 0;
}