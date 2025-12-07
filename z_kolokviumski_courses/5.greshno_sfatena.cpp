//12345678 1357
#include <iostream>
using namespace std;
int main()
{
    int a,b,brojac_a=0,brojac_b=0,temp,cifra,cifra2,obraten_a=0, m=1,nov_broj=0;
    cin >> a >> b;
    for(int i=a;i>0;i/=10)
        brojac_a++;
    for(int i=b;i>0;i/=10)
        brojac_b++;
    if(brojac_b>brojac_a)
    {
        temp=b;
        b=a;
        a=temp;
    }
    for(int j=a;j>0;j/=10)
    {
        cifra=j%10;
        obraten_a=obraten_a*10+cifra;
    }
    while(obraten_a>0)
    {
        cifra2=obraten_a%10;
        if(m%2!=0)
            nov_broj=nov_broj*10+cifra2;
        obraten_a/=10;
        m++;
    }
    if(nov_broj==b)
        cout<<"PAREN";
    else
        cout<<"NE";
    return 0;
}
