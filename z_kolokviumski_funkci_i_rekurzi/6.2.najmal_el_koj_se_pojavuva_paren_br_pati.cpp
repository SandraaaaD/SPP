#include <iostream>
using namespace std;

int par(int a[],int n)
{
    int brojac_pati,i;
    int b[100],m=0;
    for(i=0;i<n;i++)
    {
        brojac_pati=0;
        for(int j=0;j<n;j++)
        {
            if(a[i]==a[j])
                brojac_pati++;
        }
        if(brojac_pati%2==0)
        {
            bool t=true;
            for(int u=0;u<m;u++)
            {
                if(a[i]==b[u])
                {
                    t=false;
                }
            }
            if(t)
            {
                b[m]=a[i];
                m++;
            }
        }
    }
    if(m==0)
        return 0;
    else
    {
        int min=b[0];
        for(i=0;i<m;i++)
        {
            if(b[i]<min)
                min=b[i];
        }
        return min;
    }
}

int main()
{
    int a[100],n,i;
    cin>>n;
    for(i=0;i<n;i++)
        cin>>a[i];
    if(par(a,n)==0)
        cout<<"Nitu eden element ne se pojavuva paren broj pati!";
    else
        cout<<"Najmaliot element koj se pojavuva paren broj pati e "<<par(a,n);
    return 0;
}
