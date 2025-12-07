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

    i=golemina_a-1;
    j=golemina_b-1;
    k=0; //mozhi i so k=golemina_c i dolu k-- ama posle vo coutcot obratno da ja ispishvame
    while(i>=0 && j>=0)
    {
        if(a[i]>b[j])
        {
            c[k]=a[i];
            i--;
        }
        else
        {
            c[k]=b[j];
            j--;
        }
        k++;
    }

    while(i>=0)
    {
        c[k]=a[i];
        i--;
        k++;
    }

    while(j>=0)
    {
        c[k]=b[j];
        j--;
        k++;
    }

    for(k=0;k<golemina_c;k++)
    {
        cout<<c[k]<<" ";
    }

    return 0;
}
