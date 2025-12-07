#include <iostream>
using namespace std;

void Transform(int a[],int n)
{
    int b[100],i;
    for(int j=0;j<n;j++)
        b[j]=a[j];
    for(i=1;i<n;i++)
    {
        b[i]=a[i]+a[i-1];
    }
    for(int j=0;j<n;j++)
        cout<<b[j]<<" ";
    return;
}

int main()
{
    int a[100],i,golemina;
    cin>>golemina;
    for(i=0;i<golemina;i++)
    {
        cin>>a[i];
    }

    Transform(a,golemina);
    return 0;
}

