#include <iostream>
using namespace std;

void premesti(int a[],int n)
{
    if(n==0)
        return;
    else
    {
        premesti(a,n-1);
        if(a[n-1]<0)
            cout<<a[n-1]<<" ";
    }
}

int main()
{
    int a[100],n,i;
    cin>>n;
    for(i=0;i<n;i++)
        cin>>a[i];

    for(i=0;i<n;i++)
    {
        if(a[i]>=0)
            cout<<a[i]<<" ";
    }

    premesti(a,n);
    return 0;
}
