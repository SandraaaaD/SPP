#include <iostream>
using namespace std;
int main()
{
    int broj,suma=0,cifra_predposledna,cifra_posledna;
    char bukva;
    while(cin>>bukva)
    {
        if(bukva=='.')
            break;
        switch(bukva)
        {
            case'1':
                broj=1;
                break;
            case 'A':
                broj=11;
                break;
            case 'B':
                broj=12;
                break;
            case 'C':
                broj=13;
                break;
            case 'D':
                broj=14;
                break;
            case 'E':
                broj=15;
                break;

            default:
                broj=0;
        }
        suma+=broj;
    }
    if(suma%16==0)
    {
        cifra_predposledna=(suma/10)%10;
        cifra_posledna=suma%10;
        if(cifra_predposledna==1 && cifra_posledna==6)
            cout<<"Poln pogodok";
        else
            cout<<"Pogodok";
    }
    return 0;
}
