#include <iostream>
using namespace std;
int fibaonacci(int n)
{
    if(n==0)
    {
        return 0;
    }
    if(n==1)
    {
        return 1;
    }
    return fibaonacci(n-1)+fibaonacci(n-2);
}
int main()
{
    fibaonacci(5);
}