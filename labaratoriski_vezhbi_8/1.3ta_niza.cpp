/*#include <iostream>
using namespace std;
int main()
{
    int a[100],i,b[100],j,c[100],k,golemina_a,golemina_b,golemina_c,m=0;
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

    for(k=0;k<golemina_c;k+=2)
    {
        if(a[m]<b[m])
        {
            c[k]=a[m];
            c[k+1]=b[m];
        }
        else
        {
            c[k]=b[m];
            c[k+1]=a[m];
        }
        m++;
    }

    for(k=0;k<golemina_c;k++)
    {
        cout<<c[k]<<" ";
    }
    return 0;
}

                                        tochna
#include <iostream>
using namespace std;
int main()
{
    int a[100],i,b[100],j,c[100],k,golemina_a,golemina_b,golemina_c,m=0,pomala;
    cin>>golemina_a>>golemina_b;
    for(i=0;i<golemina_a;i++)
    {
        cin>>a[i];
    }
    for(j=0;j<golemina_b;j++)
    {
        cin>>b[j];
    }

    if(golemina_a<golemina_b)
        pomala=golemina_a;
    else
        pomala=golemina_b;

    golemina_c=golemina_a+golemina_b;

    for(k=0;k<golemina_c;k+=2)
    {
        if(m<pomala)
        {
            if(a[m]<b[m])
            {
                c[k]=a[m];
                c[k+1]=b[m];
            }
            else
            {
                c[k]=b[m];
                c[k+1]=a[m];
            }
            m++;
        }
        else
            break;
    }

    for(k=0;k<golemina_c;k++)
    {
        cout<<c[k]<<" ";
    }
    return 0;
}
*/
#include <iostream>
using namespace std;
int main()
{
    int a[100],i,b[100],j,c[100],k,golemina_a,golemina_b,golemina_c,m=0,pomala;
    cin>>golemina_a>>golemina_b;
    for(i=0;i<golemina_a;i++)
    {
        cin>>a[i];
    }
    for(j=0;j<golemina_b;j++)
    {
        cin>>b[j];
    }

    if(golemina_a<golemina_b)
        pomala=golemina_a;
    else
        pomala=golemina_b;

    golemina_c=golemina_a+golemina_b;

    for(k=0;k<golemina_c;k+=2)
    {
        if(m<pomala)
        {
            if(a[m]<b[m])
            {
                c[k]=a[m];
                c[k+1]=b[m];
            }
            else
            {
                c[k]=b[m];
                c[k+1]=a[m];
            }
            m++;
        }
        else
            break;
    }
    if(pomala==golemina_a)
    {
        int u=golemina_b-golemina_a+1;
        for(k=2*pomala;k<golemina_c;k++)
        {
            c[k]=b[u];
            u++;
        }
    }

    else
    {
        int u=golemina_a-golemina_b+1;
        for(k=2*pomala;k<golemina_c;k++)
        {
            c[k]=a[u];
            u++;
        }
    }

    for(k=0;k<golemina_c;k++)
    {
        cout<<c[k]<<" ";
    }
    return 0;
}