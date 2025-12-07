/*#include <iostream>
using namespace std;
int main()
{
    int n,i,suma=0,maxsuma=0,broj;
    cin>>n;
    for(i=1;i<=n;i++)
    {
        suma=0;
        for(int j=1;j<i;i++)
        {
            if(i%j==0 && i!=j)
                suma+=i;
        }
        if(suma>maxsuma)
            broj=i;
    }
    cout<<i;
    return 0;
}
*/
#include <iostream>
using namespace std;
int main()
{
    int n,i,temp,zbir_del,max_zbir=0,max_broj;
    cin>>n;
    for(i=n-1;i>0;i--) //mozhi i od 1 da se pochni i da odi nanapred isto e
    {
        temp=i;
        zbir_del=0;
        for(int m=1;m<temp;m++)
        {
            if(temp%m==0 && temp!=m)
                zbir_del+=m;
        }
        if(zbir_del>max_zbir)
        {
            max_zbir=zbir_del;
            max_broj=i;
        }
    }
    cout<<max_broj;
    return 0;
}