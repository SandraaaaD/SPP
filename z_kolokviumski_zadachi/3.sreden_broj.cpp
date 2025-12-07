/*#include <iostream>
using namespace std;
int main()
{
    int n,broj,temp,cifra,cifral,min,p;
    cin>>n;
    for(int i=1;i<=n;i++)
    {
        cin>>broj;
        for(temp=broj;temp>0;temp/=10)
        {
            p=0;
            cifra=temp%10;
            cifral=(temp/10)%10;
            if(cifra>cifral)
                p=1;
        }
        if(p==0)
            cout<<broj<<" "<<endl;
    }
    return 0;
}
 */
#include <iostream>
using namespace std;
int main()
{
    int n,broj,cifra_posl,cifra_predposl,temp,brojac,min=100000000,brojac_ne=0;
    cin>>n;
    for(int i=1;i<=n;i++)
    {
        cin>>broj;
        temp=broj;
        brojac=0;
        while(temp>9)
        {
            cifra_posl=temp%10;
            cifra_predposl=(temp/10)%10;
            if(cifra_posl>=cifra_predposl)
            {
                brojac++;
                break;
            }
            temp/=10;
        }
        if(brojac==0)
        {
            cout<<broj<<endl;
            if(broj<min)
                min=broj;
            brojac_ne++;
        }
    }
    if(brojac_ne==0)
        cout<<-1;
    else
        cout<<min;
    return 0;
}