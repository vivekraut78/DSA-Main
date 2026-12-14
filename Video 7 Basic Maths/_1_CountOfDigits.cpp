#include <iostream>
using namespace std;
int main()
{
    int number=17898;
    int count=0;
    while (number!=0)
    {
        number=number/10;
        count++;
    }
    cout<<"Count of digits is: "<<count<<endl;
    return 0;
}