#include <iostream>
using namespace std;
int main()
{
    int broj,temp,cifra_posl,cifra_predposl;
    char znak;
    bool mjau;
    while(cin>>broj)
    {
        if(broj<10)
            continue;
        temp=broj;
        cifra_posl=temp%10;
        cifra_predposl=(temp/10)%10;
        if(cifra_predposl==cifra_posl)
            continue;
        else if(cifra_predposl<cifra_posl)
            znak='<';
        else
            znak='>';
        temp/=10;
        mjau=false;
        while(temp>=10)
        {
            cifra_posl=temp%10;
            cifra_predposl=(temp/10)%10;
            temp/=10;
            if(znak=='<')
            {
                if(cifra_predposl>cifra_posl)
                {
                    znak='>';
                    mjau=true;
                }
                else
                    break;

            }
            if(znak=='>')
            {
                if(cifra_predposl<cifra_posl)
                {
                    znak='<';
                    mjau=true;
                }
                else
                    break;
            }
        }
        if(mjau==true)
            cout<<broj<<endl;
    }
    return 0;
}
