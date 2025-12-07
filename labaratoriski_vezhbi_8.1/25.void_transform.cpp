/*#include <iostream>
using namespace std;

void Transform(int a[],int golemina)
{
    int max=a[0];
    int min=a[0];
    int max_pozicija,min_pozicija;
    for(int i=0;i<golemina;i++)
    {
        if(a[i]<min)
        {
            min=a[i];
            min_pozicija=i;
        }

        else if(a[i]>max)
        {
            max=a[i];
            max_pozicija=i;
        }
    }

    for(int i=0;i<golemina;i++)
    {
        if(i==min_pozicija)
            a[i]=max;
        else if(i==max_pozicija)
            a[i]=min;
        else
            a[i]+=(max-min);
    }
    for(int i=0;i<golemina;i++)
    {
        cout<<a[i]<<" ";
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
    Transform(a,golemina);
    return 0;
}
*/
#include <iostream>
using namespace std;

void Transform(int a[],int golemina)
{
    int max=a[0];
    int min=a[0];
    int j[100];
    for(int i=0;i<golemina;i++)
        j[i]=a[i];
    for(int i=0;i<golemina;i++)
    {
        if(a[i]<min)
            min=a[i];

        else if(a[i]>max)
            max=a[i];
    }

    for(int i=0;i<golemina;i++)
    {
        if(a[i]==min)
            j[i]=max;
        else if(a[i]==max)
            j[i]=min;
        else
            j[i]+=(max-min);
    }
    for(int i=0;i<golemina;i++)
    {
        cout<<j[i]<<" ";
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
    Transform(a,golemina);
    return 0;
}