#include <iostream>
using namespace std;
int main()
{
    int broj,cifra,suma=0;
    cin>>broj;
    while(broj>0)
    {
        cifra=broj%10;
        suma+=cifra;
        broj/=10;
    }
    cout<<suma<<endl;
    return 0;
}