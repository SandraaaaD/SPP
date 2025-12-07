#include <iostream>
using namespace std;
int main()
{
    int broj,max_cifra=0,cifra,suma_cifri,suma;
    while(cin>>broj)
    {
        cout<<broj<<": ";
        suma_cifri=0;
        for(int i=broj;i>0;i/=10)
        {
            cifra=i%10;
            suma_cifri+=cifra;
        }
        suma=suma_cifri+max_cifra;
        cout<<suma<<endl;
        max_cifra=0;
        while(broj>0)
        {
            cifra=broj%10;
            if(cifra>max_cifra)
                max_cifra=cifra;
            broj/=10;
        }
    }
    return 0;
}