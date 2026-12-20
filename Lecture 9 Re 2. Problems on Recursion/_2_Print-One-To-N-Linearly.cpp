#include <iostream>
using namespace std;
void printN(int n,int i)
{
    if(i>n)
    {
        return;
    }
    cout<<i<<endl;
    printN(n,i+1);
    return;
}

int main()
{
    printN(5,1);
}