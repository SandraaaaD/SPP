#include <iostream>
using namespace std;

void dzvezdiDown(int n)
{
    if(n==1)
    {
        cout<<'*';
        return;
    }

    else
    {
        for(int i=0;i<n;i++) //int i=n;i>0;i-- isto e oti ovde nema vrska to samata rekurzija vraka nanazad
        {
            cout<<'*';
        }
        cout<<endl;
        dzvezdiDown(n-1);
    }
}

void dzvezdiUp(int n)
{
    if(n==1)
    {
        cout<<'*';
        cout<<endl;
        return;
    }
    else
    {
        dzvezdiUp(n-1);
        for(int i=0;i<n;i++) //int i=n;i>0;i-- isto e oti ovde nema vrska to samata rekurzija vraka nanazad
        {
            cout<<'*';
        }
        cout<<endl;
    }
}

int main()
{
    int broj;
    cin>>broj;
    dzvezdiDown(broj);
    return 0;
}
