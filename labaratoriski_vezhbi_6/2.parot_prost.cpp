/*#include <iostream>
using namespace std;
int main()
{
    int i,a[100],golemina,broj,brojac;
    cin>>golemina;
    for(i=0;i<golemina;i++)
        cin>>a[i];
    for(i=0;i<golemina;i+=2)
    {
        broj=0;
        broj=(broj+a[i])*10+a[i+1];
        brojac=0;
        for(int j=2;j<broj;j++)
        {
            if(broj%j==0)
                brojac++;
        }
        if(brojac==0)
            cout<<"brojot "<<broj<< " e prost"<<endl;
        else
            cout<<"brojot "<<broj<< " NE e prost"<<endl;
    }
    return 0;
}

#include <iostream>
using namespace std;
int main()
{
    int i,a[100],golemina,broj,brojac;
    cin>>golemina;
    for(i=0;i<golemina;i++)
        cin>>a[i];
    if(golemina%2==0)
    {
        for(i=0;i<golemina;i+=2)
        {
            broj=0;
            broj=(broj+a[i])*10+a[i+1];
            brojac=0;
            for(int j=2;j<broj;j++)
            {
                if(broj%j==0)
                    brojac++;
            }
            if(brojac==0)
                cout<<"brojot "<<broj<< " e prost"<<endl;
            else
                cout<<"brojot "<<broj<< " NE e prost"<<endl;
        }
    }
    else
    {
        for(i=0;i<golemina-1;i+=2)
        {
            broj=0;
            broj=(broj+a[i])*10+a[i+1];
            brojac=0;
            for(int j=2;j<broj;j++)
            {
                if(broj%j==0)
                    brojac++;
            }
            if(brojac==0)
                cout<<"brojot "<<broj<< " e prost"<<endl;
            else
                cout<<"brojot "<<broj<< " NE e prost"<<endl;

        }
        int brojac1=0;
        for(int k=2;k<a[golemina-1];k++)
        {
            if(a[golemina-1]%k==0)
                brojac1++;
        }
        if(brojac1==0)
            cout<<"brojot "<<a[golemina-1]<< " e prost"<<endl;
        else
            cout<<"brojot "<<a[golemina-1]<< " NE e prost"<<endl;
    }
    return 0;
}
 */
#include <iostream>
using namespace std;
int main()
{
    int i,a[100],golemina,broj,brojac;
    cin>>golemina;
    for(i=0;i<golemina;i++)
        cin>>a[i];
    for(i=0;i<golemina-1;i+=2)
    {
        broj=0;
        broj=(broj+a[i])*10+a[i+1];
        brojac=0;
        for(int j=2;j<broj;j++)
        {
            if(broj%j==0)
                brojac++;
        }
        if(brojac==0)
            cout<<"brojot "<<broj<< " e prost"<<endl;
        else
            cout<<"brojot "<<broj<< " NE e prost"<<endl;
    }
    if(golemina%2!=0)
    {
        int brojac1=0;
        for(int k=2;k<a[golemina-1];k++)
        {
            if(a[golemina-1]%k==0)
                brojac1++;
        }
        if(brojac1==0)
            cout<<"brojot "<<a[golemina-1]<< " e prost"<<endl;
        else
            cout<<"brojot "<<a[golemina-1]<< " NE e prost"<<endl;
    }
    return 0;
}