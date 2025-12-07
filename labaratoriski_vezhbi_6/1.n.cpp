#include <iostream>
using namespace std;
int main()
{
    int i,a[100],golemina;
    cin>>golemina;
    for(i=0;i<golemina;i++)
        cin>>a[i];
    for(i=0;i<golemina;i++)
    {
        if(i%2==0)
            a[i]*=2;
        else
            a[i]+=2;
    }
    for(i=0;i<golemina;i++)
        cout<<a[i]<<" ";
    return 0;
}
