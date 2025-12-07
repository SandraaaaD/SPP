#include <iostream>
using namespace std;
int main()
{
    int broj,temp,brojac_cifri=0,brojac_deliteli=0;
    while(cin>>broj)
    {
        for(temp=broj;temp>0;temp/=10) //broime cifri
            brojac_cifri++;
        for(int i=1;i<=broj;i++) //broime deliteli
        {
            if(broj%i==0)
                brojac_deliteli++;
        }
        if(brojac_cifri==brojac_deliteli)
            cout<<broj<<" ";
    }
    return 0;
}
