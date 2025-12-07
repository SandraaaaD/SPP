#include <iostream>
using namespace std;

void redenje(int a[100],int golemina)
{
    int temp;
    for(int i=0;i<golemina;i++)
    {
        if(a[i]%2!=0)
        {
            temp=a[i];
            for(int j=i;j<golemina;j++)
                a[j]=a[j+1];
            a[golemina-1]=temp;
            i--;
            golemina--;
        }
    }
}
int main()
{
    int i,a[100],golemina;
    cin>>golemina;
    for(i=0;i<golemina;i++)
        cin>>a[i];
    redenje(a,golemina);
    for(i=0;i<golemina;i++)
        cout<<a[i]<<" ";
    return 0;
}

