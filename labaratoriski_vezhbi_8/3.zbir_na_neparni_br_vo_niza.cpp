#include <iostream>
using namespace std;

int zbir_nep(int a[],int n)
{
    if(n==0)
        return 0;
    else if(a[n-1]%2!=0)
            return a[n-1]+ zbir_nep(a,n-1);
    else
        return zbir_nep(a,n-1);
}

int main()
{
    int a[100],golemina;
    cin>>golemina;
    for(int i=0;i<golemina;i++)
        cin>>a[i];
    cout<<zbir_nep(a,golemina);
    return 0;
}
