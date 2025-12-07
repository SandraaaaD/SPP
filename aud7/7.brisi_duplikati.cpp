/*#include <iostream>
using namespace std;
int main()
{
    int i,a[100],golemina,izbrishani=0;
    cin>>golemina;
    for(i=0;i<golemina;i++)
        cin>>a[i];
    for(i=0;i<golemina-izbrishani;i++)
    {
        for(int j=0;j<golemina-izbrishani;j++)
        {
            if(j!=i)
            {
                if(a[i]==a[j])
                {
                    izbrishani++;
                    for(int k=j; k<golemina-1-izbrishani;k++)
                    {
                        a[k] = a[k + 1];
                    }
                    j--;
                }
            }
        }
        for(i=0;i<golemina-izbrishani;i++)
            cout<<a[i];
    }
    return 0;
}

#include <iostream>
using namespace std;
int main()
{
    int i,a[100],golemina,izbrishani=0;
    cin>>golemina;
    for(i=0;i<golemina;i++)
        cin>>a[i];
    for(i=0;i<golemina-izbrishani;i++)
    {
        for(int j=i+1;j<golemina-izbrishani;j++)
        {
            if(a[i]==a[j])
            {
                for(int k=j; k<golemina-1-izbrishani;k++)
                {
                    a[k]=a[k+1];
                }
                izbrishani++;
                j--;
            }
        }
    }
    golemina-=izbrishani;
    for(i=0;i<golemina;i++)
        cout<<a[i]<<" ";
    return 0;
}
 */

#include <iostream>
using namespace std;
int main()
{
    int i,a[100],golemina;
    cin>>golemina;
    for(i=0;i<golemina;i++)
        cin>>a[i];

    for(i=0;i<golemina;i++)
    {
        for(int j=0;j<i;j++)
        {
            if(a[i]==a[j])
            {
                for(int k=i;k<golemina;k++)
                    a[k]=a[k+1];
                i--;
                golemina--;
            }
        }
    }

    for(i=0;i<golemina;i++)
        cout<<a[i]<<" ";
    return 0;
}