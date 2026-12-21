#include <bits/stdc++.h>
using namespace std;
bool isPalindrome(int i,string &s) 
{
    if(i>=s.size()/2)
    {
        return true;
    }
    if(s[i]!=s[s.size()-1-i])
    {
        return false;
    }
    return isPalindrome(i+1,s);
}

int main() {

}