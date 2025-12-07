#include <iostream>
using namespace std;
int main()
{
    int i,a[100],golemina,k,temp,temp2;
    cin>>golemina;
    for(i=0;i<golemina;i++)
        cin>>a[i];
    cin>>k;

    temp=a[k-1];
    a[k-1]=a[k];
    a[k]=temp;

    temp2=a[golemina-1-k];
    a[golemina-1-k]=a[golemina-k];
    a[golemina-k]=temp2;

    for(i=0;i<golemina;i++)
        cout<<a[i]<<" ";
    return 0;
}
