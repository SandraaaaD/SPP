/*#include <iostream>
#include <cmath>
using namespace std;

void premesti(int a[],int n)
{
    int i;
    if(a[0]>0)
    {
        for(int k=0;k<a[0];k++)
        {
            for(i=n;i>0;i--) //ne i ednakvo
            {
                a[i]=a[i-1];
            }
        }

    }
    else
    {
        int temp= abs(a[0]); //tuka oti posle ke s esmeni so vrtenjeto
        for(int k=0;k<temp;k++)
        {
            for(i=0;i<n-1;i++) //-1 oti ke nema so sho na kraj
            {
                a[i]=a[i+1];
            }
        }
    }

    for(i=0;i<n;i++)
    {
        cout<<a[i]<<" ";
    }

    return;
}
int main()
{
    int a[100],golemina,i;
    cin>>golemina;
    for(i=0;i<golemina;i++)
    {
        cin>>a[i];
    }
    premesti(a,golemina);
    return 0;
}


tochnaaaaa
#include <iostream>
#include <cmath>
using namespace std;

void premesti(int a[],int n)
{
    int i;
    if(a[0]>0)
    {
        int temp=a[0];
        for(int k=0;k<a[0];k++)
        {
            for(i=n;i>0;i--) //ne i ednakvo
            {
                a[i]=a[i-1];
            }
        }
        for(i=0;i<temp;i++)
            a[i]=0;

    }
    else
    {
        int temp2= abs(a[0]); //tuka oti posle ke s esmeni so vrtenjeto
        for(int k=0;k<temp2;k++)
        {
            for(i=0;i<n-1;i++) //-1 oti ke nema so sho na kraj
            {
                a[i]=a[i+1];
            }
        }
        //for(i=n-1;i>n-1-temp2;i--) //vtet logika
           // a[i]=0;
        for(i=n-temp2;i<n;i++)
            a[i]=0;
    }

    for(i=0;i<n;i++)
    {
        cout<<a[i]<<" ";
    }

    return;
}
int main()
{
    int a[100],golemina,i,m,brojac=0;
    cin>>m;
    for(int p=0;p<m;p++)
    {
        cin>>golemina;
        for(i=0;i<golemina;i++)
        {
            cin>>a[i];
        }
        if(abs(a[0])>=golemina)
            brojac++; //vtet
        premesti(a,golemina);
        cout<<endl;
    }
    cout<<brojac;
    return 0;
}
*/
#include <iostream>
#include <cmath>
using namespace std;

void premesti(int a[],int n)
{
    int i;
    if(abs(a[0])>=n)
    {
        for(i=0;i<n;i++)
            a[i]=0;
    }
    else if(a[0]>0)
    {
        int temp=a[0];
        for(int k=0;k<a[0];k++)
        {
            for(i=n;i>0;i--) //ne i ednakvo
            {
                a[i]=a[i-1];
            }
        }
        for(i=0;i<temp;i++)
            a[i]=0;

    }
    else
    {
        int temp2= abs(a[0]); //tuka oti posle ke s esmeni so vrtenjeto
        for(int k=0;k<temp2;k++)
        {
            for(i=0;i<n-1;i++) //-1 oti ke nema so sho na kraj
            {
                a[i]=a[i+1];
            }
        }
        /*for(i=n-1;i>n-1-temp2;i--) //vtet logika
            a[i]=0;*/
        for(i=n-temp2;i<n;i++)
            a[i]=0;
    }

    for(i=0;i<n;i++)
    {
        cout<<a[i]<<" ";
    }

    return;
}
int main()
{
    int a[100],golemina,i,m,brojac=0;
    cin>>m;
    for(int p=0;p<m;p++)
    {
        cin>>golemina;
        for(i=0;i<golemina;i++)
        {
            cin>>a[i];
        }
        if(abs(a[0])>=golemina)
            brojac++; //vtet
        premesti(a,golemina);
        cout<<endl;
    }
    cout<<brojac;
    return 0;
}