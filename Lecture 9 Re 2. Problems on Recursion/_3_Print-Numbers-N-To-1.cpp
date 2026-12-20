#include <iostream>
using namespace std;
void N_to_1(int n)
{
    if(n==0)
    {
        return;
    }
    cout<<n<<endl;
    N_to_1(n-1);
    return ;
}

int main()
{
    N_to_1(5);
}