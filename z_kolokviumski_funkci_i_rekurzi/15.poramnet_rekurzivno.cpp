#include <iostream>
using namespace std;
#define MAX_LENGHT =100000000000000000000;

int poramnuvanje(int n)
{
    if(n==0)
        return 0;
    else
    {
        int cifra=n%10;
        if(cifra==9)
            return poramnuvanje(n/10)*10+7;
        else
            return poramnuvanje(n/10)*10+cifra;

    }
}
/*
int main()
{
    int broj,m=0,a[100],i;
    while(cin>>broj)
    {
        a[m]= poramnuvanje(broj);
        m++;
    }
    if(m<5)
    {
        for(int j=0;j<m;j++)
        {
            int min=a[0];
            int min_indeks=0;
            for(i=0;i<m;i++)
            {
                if(a[i]<min)
                {
                    min=a[i];
                    min_indeks=i;
                }
            }
            cout<<min<<" ";
            a[min_indeks]=MAX_LENGHT;
        }
    }
    else
    {
        for(int j=0;j<5;j++)
        {
            int min=a[0];
            int min_indeks=0;
            for(i=0;i<m;i++)
            {
                if(a[i]<min)
                {
                    min=a[i];
                    min_indeks=i;
                }
            }
            cout<<min<<" ";
            a[min_indeks]=MAX_LENGHT;
        }
    }
    return 0;
}
*/
int main()
{
    int broj,m=0,a[100],i;
    while(cin>>broj)
    {
        a[m]= poramnuvanje(broj);
        m++;
    }
    if(m<5)
    {
        for(int j=0;j<m;j++)
        {
            int min=a[0];
            int min_indeks=0;
            for(i=0;i<m;i++)
            {
                if(a[i]<min)
                {
                    min=a[i];
                    min_indeks=i;
                }
            }
            cout<<min<<" ";
            a[min_indeks]=MAX_LENGHT;
        }
    }
    else
    {
        for(int j=0;j<5;j++)
        {
            int min=a[0];
            int min_indeks; //=0;
            for(i=0;i<m;i++)
            {
                if(a[i]<min)
                {
                    min=a[i];
                    min_indeks=i;
                }
            }
            cout<<min<<" ";
            for(int k=min_indeks;k<m;k++)
            {
                a[k]=a[k+1];
            }
            m--;
        }
    }
    return 0;
}