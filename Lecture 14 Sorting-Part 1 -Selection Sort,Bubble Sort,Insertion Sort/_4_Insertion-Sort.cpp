#include <iostream>
using namespace std;

void insertionSort(int arr[], int n) 
{
    for (int i = 1; i < n; i++) 
    {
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

/*



Setup: arr = [1, 4, 5, 2], and we're at i=3, so key = 2, j starts at 2 (pointing at value 5)
Think of the array as physical boxes with index labels:
{
    index:   0    1    2    3
    value:  [1]  [4]  [5]  [2]
                            ↑
                        this is arr[i], we've saved its value as key=2
                        this box is now considered "empty" conceptually,
                        since we remember its value separately in `key`
}

First iteration of the while loop: j = 2
Check condition: arr[j] > key → arr[2] = 5 > 2? Yes → enter the loop body.

{
    arr[j + 1] = arr[j];   // arr[3] = arr[2]  →  arr[3] = 5
}


What this physically does:
{
    Before:  [1]  [4]  [5]  [2]
                    ↑    ↑
                   j   j+1 (=3, the "empty" slot from before)

    After:   [1]  [4]  [5]  [5]
                        ↑    ↑
                    j   j+1

}


We just copied the value at arr[j] (which is 5) into arr[j+1] (index 3). Notice: this does NOT touch key — key still safely holds 2 in its own separate variable, completely unaffected by this overwrite. We're literally shifting the 5 one step to the right, overwriting the old 2 that used to be there (but we don't care, because we already saved that 2 into key earlier).
{
    j--;    // j becomes 1
}


*/