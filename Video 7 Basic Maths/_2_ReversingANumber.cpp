#include <iostream>
using namespace std;
void reversingANumber()
{
    int number=17898;
    int reverse=0;
    while(number>0)
    {
        int lastDigit=number%10;
        reverse=reverse*10+lastDigit;
        number=number/10;
    }
}

int main()
{
    reversingANumber();
    return 0;
}