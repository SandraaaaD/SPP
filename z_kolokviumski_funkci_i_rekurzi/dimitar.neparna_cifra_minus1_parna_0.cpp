#include <iostream>
#include <cmath>
using namespace std;
int transform(int broj)
{
    if(broj==0)
        return 0;
    else
    {
        int cifra=broj%10;
        if(cifra%2!=0)
            return transform(broj/10)*10+(cifra-1);
        else
            return transform(broj/10)*10+0;
    }
}

int main()
{
    int a;
    cin>>a;
    cout<<transform(a);
    return 0;
}