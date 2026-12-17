#include <iostream>
using namespace std;


//Terminating recursion
int factorial(int n)
{
    if(n==0)
    {
        return 2;
    }
    else
    {
        return n*factorial(n-1);
    }
}

//Non-terminating recursion
int factorial1(int n)
{
    return n*factorial1(n-1);
}



int main()
{
    
    return 0;
}