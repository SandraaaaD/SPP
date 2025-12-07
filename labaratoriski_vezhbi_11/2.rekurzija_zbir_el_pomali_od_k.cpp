/*#include <iostream>
using namespace std;

int zbir(int broj, int k)
{
    if(broj==0)
        return 0;
    else
    {
        if(broj%10>k)
            return broj%10+ zbir(broj/10,k);
        else
            return zbir(broj/10,k);
    }
}
int main()
{
    int broj,k;
    cin>>broj>>k;
    cout<<zbir(broj,k);
    return 0;
}
*/
#include <iostream>
using namespace std;

int zbir(int broj, int k)
{
    if(broj==0)
        return 0;
    else
    {
        if(broj%10<k)
            return broj%10+ zbir(broj/10,k);
        else
            return zbir(broj/10,k);
    }
}
/*
int main()
{
    int broj,k,zb,max_br;
    cin>>k;
    int max_zbir=0;
    while(cin>>broj)
    {
        zb=zbir(broj,k);
        if(zb>max_zbir)
        {
            max_zbir=zb;
            max_br=broj;
        }
    }
    cout<<max_br;
    return 0;
}
 */
int main()
{
    int a[100],k,zb,max_br,golemina;
    cin>>golemina;
    cin>>k;
    for(int i=0;i<golemina;i++)
        cin>>a[i];
    int max_zbir=0;
    for(int i=0;i<golemina;i++)
    {
        zb=zbir(a[i],k);
        if(zb>max_zbir)
        {
            max_zbir=zb;
            max_br=a[i];
        }
    }
    cout<<max_br;
    return 0;
}