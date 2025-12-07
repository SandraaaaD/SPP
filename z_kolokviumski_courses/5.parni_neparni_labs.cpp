/*#include <iostream>
using namespace std;
int main()
{
    int a,b,cifra_a,cifra_b,obraten_a,obraten_b,p;
    cin>>a>>b;
    obraten_a=0;
    obraten_b=0;
    for(int i=a;i>0;i/=10)
    {
        cifra_a=i%10;
        obraten_a=obraten_a*10+cifra_a;
    }
    for(int i=b;i>0;i/=10)
    {
        cifra_b=i%10;
        obraten_b=obraten_b*10+cifra_b;
    }
    obraten_a/=10;
    while(obraten_a>0)
    {
        cifra_a=obraten_a%10;
        p=0;
        while(obraten_b>0)
        {
            cifra_b=obraten_b%10;
            if(cifra_a==cifra_b)
            {
                p=1;
                break;
            }
            obraten_b/=100;
        }
        if(p==0)
        {
            cout<<"NE";
            return 0;
        }
        obraten_a/=100;
    }
    cout<<"DA";
    return 0;
}
*/
#include <iostream>
using namespace std;
int main()
{
    int a,b,cifra_a,cifra_b,obraten_a,obraten_b,br_c_a=0,brojac=0;
    cin>>a>>b;
    obraten_a=0;
    obraten_b=0;
    for(int i=a;i>0;i/=10)
    {
        cifra_a=i%10;
        obraten_a=obraten_a*10+cifra_a;
    }
    for(int i=b;i>0;i/=10)
    {
        cifra_b=i%10;
        obraten_b=obraten_b*10+cifra_b;
    }
    obraten_a/=10;
    while(obraten_a>0)
    {
        cifra_a=obraten_a%10;
        while(obraten_b>0)
        {
            cifra_b=obraten_b%10;
            if(cifra_a==cifra_b)
            {
                brojac++;
                break;
            }
            obraten_b/=100;
        }
        br_c_a++;
        obraten_a/=100;
    }
    if(br_c_a==brojac)
        cout<<"DA";
    else
        cout<<"NE";
    return 0;
}