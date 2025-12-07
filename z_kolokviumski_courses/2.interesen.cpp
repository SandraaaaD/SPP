/*#include <iostream>
using namespace std;
int main()
{
    int n,broj,brojac_cifri=0,cifra,obraten=0,max=1;
    cin>>n;
    if(n>9)
    {
        for(int i=1;i<=n;i++)
        {
            for(broj=i;broj>0;broj/=10)
            {
                brojac_cifri++;
                cifra=broj%10;
                obraten=obraten*10+cifra;
            }
            if(obraten%brojac_cifri==0)
            {
                if(i>max)
                    max=i;
            }
        }
        cout<<max;
    }
    else
        cout<<"Brojot ne e validen"<<endl;
    return 0;
}
*/
#include <iostream>
using namespace std;
int main()
{
    int n,i,temp,cifra,obraten,brojac_cifri;
    cin>>n;
    if(n<9)
    {
        cout<<"Brojot ne e validen";
        return 0;
    }

    for(i=n-1;i>0;i--)
    {
        temp=i;
        obraten=0;
        brojac_cifri=0;
        while(temp>0)
        {
            brojac_cifri++;
            cifra=temp%10;
            obraten=obraten*10+cifra;
            temp/=10;
        }
        if(obraten%brojac_cifri==0)
            break;
    }
    cout<<i;
    return 0;
}