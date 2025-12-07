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

    for(k=0;k<golemina_a;k++)
    {
        c[k]=a[k];
    }

    for(k=0;k<golemina_b;k++)
    {
        c[golemina_a+k]=b[k];
    }

    for(i=0;i<golemina_c;i++)
    {
        for(j=0;j<golemina_c-1-i;j++)
        {
            if (c[j]>c[j+1])   // < za opagjacka
            {
                swap(c[j],c[j+1]);
            }
        }
    }

    for(k=0;k<golemina_c;k++)
    {
        cout<<c[k]<<" ";
    }
    return 0;
}
