#include <iostream>
using namespace std;
int main()
{
    int broj,cifra,temp,brojac,brojac0=0,brojac1=0,brojac2=0,brojac3=0,brojac4=0,max_cifra;
    while(cin>>broj)
    {
        temp=broj;
        max_cifra=0;
        brojac=0;
        while(temp>0)
        {
            cifra=temp%10;
            if(cifra>max_cifra)
                max_cifra=cifra;
            temp/=10;
        }
        while(broj>0)
        {
            cifra=broj%10;
            if(cifra==max_cifra)
                break;
            brojac++;
            broj/=10;
        }
        if (brojac==0) brojac0++;
        else if (brojac==1) brojac1++;
        else if (brojac==2) brojac2++;
        else if (brojac==3) brojac3++;
        else if (brojac==4) brojac4++;
    }
    cout<<0<<": "<<brojac0<<"\n";
    cout<<1<<": "<<brojac1<<"\n";
    cout<<2<<": "<<brojac2<<"\n";
    cout<<3<<": "<<brojac3<<"\n";
    cout<<4<<": "<<brojac4<<"\n";
    return 0;
}