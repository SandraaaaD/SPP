#include <iostream>
using namespace std;

void Transform(int a[],int n)
{
    int i;
    for(i=1;i<n;i++)
    {
        a[i]=a[i]+a[i-1];
    }
    for(i=0;i<n;i++)
        cout<<a[i]<<" ";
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

    cout<<"Vnesenata niza e:"<<endl;
    for(i=0;i<golemina;i++)
    {
        cout<<a[i]<<" ";
    }
    cout<<endl;

    cout<<"Novata niza e:"<<endl;
    Transform(a,golemina);
    return 0;
}
