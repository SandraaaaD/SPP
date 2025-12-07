#include <iostream>
using namespace std;

void transformacija(int n)
{
    if(n==0)
        return;
    else
    {
        int cifra=n%10;
        if(cifra%2!=0)
            cifra-=1;
        else
            cifra=0;
        transformacija(n/10);
        cout<<cifra;
    }
}

int main()
{
    int broj;
    cin>>broj;
    cout<<"Brojot e ";
    transformacija(broj);
    return 0;
}
