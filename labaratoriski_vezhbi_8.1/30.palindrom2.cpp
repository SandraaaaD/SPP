#include <iostream>
using namespace std;

int ReverseNumber(int n)
{
    int obraten=0,cifra;
    while(n>0)
    {
        cifra=n%10;
        obraten=obraten*10+cifra;
        n/=10;
    }
    return obraten;
}

int isPalindrome(int n)
{
    if(n==ReverseNumber(n))
        return 1;
    else
        return 0;
}

int ContainsDigits(int n)
{
    if(n==0)
        return 1;
    else if(n%10!=0 && n%10!=1 && n%10!=2 && n%10!=3 && n%10!=4)
        return 0;
    else
        return ContainsDigits(n/10);
}

int main()
{
    int pocetok,kraj,i;
    cin>>pocetok>>kraj;
    for(i=pocetok;i<=kraj;i++)
    if(isPalindrome(i)==1)
    {
        if(ContainsDigits(i)==1)
            cout<<i<<endl;
    }
    return 0;
}
