#include <iostream>
using namespace std;

int broj_poz_el(int a[],int n)
{
    if(n==0)
    {
        return 0;
    }
    else
    {
        if(a[n-1]>0)
            return 1+ broj_poz_el(a,n-1);
        else
            return broj_poz_el(a,n-1);
    }
}

int main()
{
    int a[100],golemina,i;
    cin>>golemina;
    for(i=0;i<golemina;i++)
    {
        cin>>a[i];
    }
    cout<<broj_poz_el(a,golemina);
    return 0;
}
