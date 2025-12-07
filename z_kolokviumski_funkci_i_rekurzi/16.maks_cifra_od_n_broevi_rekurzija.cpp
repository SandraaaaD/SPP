#include <iostream>
using namespace std;

int max_cifra(int n,int max)
{
    if(n==0)
        return max;
    else
    {
        int cifra=n%10;
        if(cifra>max)
        {
            max=cifra;
            return max_cifra(n/10,max);
        }
        else
            return max_cifra(n/10,max);
    }
}

int main()
{
    int broj;
    while(cin>>broj)
    {
        cout<<max_cifra(broj,0);
    }
    return 0;
}