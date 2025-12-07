#include <iostream>
using namespace std;

int postoenje(int a[],int n,int brojac,int k)
{
    if(n==0)
        return brojac;
    else
    {
        if(a[n-1]==k)
            brojac++;
        return postoenje(a,n-1,brojac,k);
    }
}

int postoenje2(int a[],int n,int k)
{
    if(n==0)
        return 0;
    else if(a[n-1]==k)
        return 1+postoenje2(a,n-1,k);
    else
        return postoenje2(a,n-1,k);
}


int main()
{
    int a[100],golemina,k;
    cin>>golemina;
    cin>>k;
    for(int i=0;i<golemina;i++)
        cin>>a[i];

    for(int i=0;i<golemina;i++)
        cout<<a[i]<<" ";
    cout<<postoenje2(a,golemina,k);
    return 0;
}
