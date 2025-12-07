#include <iostream>
using namespace std;

int broenje_cifri(int n,int brojac)
{
    if(n==0)
        return brojac;
    else
    {
        brojac++;
        return broenje_cifri(n/10,brojac);
    }
}

int zbir_cifri1(int n) //rekurzivna
{
    if(n==0)
        return 0;
    else
    {
       return n%10+ zbir_cifri1(n/10);
    }
}

int zbir_cifri2(int n) //nerekurzivna
{
    int suma=0;
    while(n>0)
    {
        suma+=(n%10);
        n/=10;
    }
    return suma;
}

bool isPalindrom(int n)
{
    int obraten=0;
    int temp=n;
    while(temp>0)
    {
        obraten=obraten*10+(temp%10);
        temp/=10;
    }
    if(n==obraten)
        return true;
    else
        return false;
}

int main()
{
    int broj;
    while(cin>>broj)
    {
        if(isPalindrom(broj)==true)
        {
            cout<<zbir_cifri1(broj)<<endl;
        }
        else
            cout<<broenje_cifri(broj,0)<<endl;
    }
    return 0;
}

