#include <iostream>
using namespace std;

int suma_pos(int a[],int n,int ind)
{
    int suma=0;
    for(int i=ind;i<n;i++)
        suma+=a[i];
    return suma;
}

int main()
{
    int a[100],golemina,ind,i;
    cin>>golemina;
    for(i=0;i<golemina;i++)
    {
        cin>>a[i];
    }
    cin>>ind;
    cout<<suma_pos(a,golemina,ind);
    return 0;
}
