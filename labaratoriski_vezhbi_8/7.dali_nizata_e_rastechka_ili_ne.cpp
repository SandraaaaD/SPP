#include <iostream>
using namespace std;

bool rastechka(int a[],int n)
{
    if(n==1) //oti 0 nema so sho da ja sporedva
        return true;
    else
    {
        if(a[n-1]<a[n-2])
            return false;
        else
            return rastechka(a,n-1);
    }
}

int main()
{
    int a[100],i,golemina;
    cin>>golemina;
    for(i=0;i<golemina;i++)
    {
        cin>>a[i];
    }
    cout<<rastechka(a,golemina);
    return 0;
}
