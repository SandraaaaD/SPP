#include <iostream>
using namespace std;
int main()
{
    int a[100],i,b[100],j,c[100],k,golemina_a,golemina_b,golemina_c;
    cin>>golemina_a>>golemina_b;
    for(i=0;i<golemina_a;i++)
    {
        cin>>a[i];
    }
    for(j=0;j<golemina_b;j++)
    {
        cin>>b[j];
    }

    golemina_c=golemina_a+golemina_b;

    i=0,j=0;
    k=0;
    while(i<golemina_a && j<golemina_b)// // k<golemina_c
    {
        if(a[i]<b[j])
        {
            c[k]=a[i];
            i++;
        }
        else
        {
            c[k]=b[j];
            j++;
        }
        k++;
    }

    while(i<golemina_a)
    {
        c[k]=a[i];
        k++;
        i++;
    }

    while(j<golemina_b)
    {
        c[k]=b[j];
        k++;
        j++;
    }

    /*for(k=0;k<golemina_c;k++)
    {
        cout<<c[k]<<" ";
    }
    */
    for(k=golemina_c-1;k>=0;k--)
    {
        cout<<c[k]<<" ";
    }
    return 0;
}


