#include <iostream>
using namespace std;
void Sum(int i,int sum)
{
    if(i<1)
    {
        return;
    }
    cout<<sum<<endl;
    Sum(i-1,sum+i);
}
int main()
{
    Sum(5,0);
}
