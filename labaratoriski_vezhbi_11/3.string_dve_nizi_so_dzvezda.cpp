#include <iostream>
#include <cstring>
using namespace std;
int main()
{
    char a[81],b[81],c[81],brojac,cifra;
    cin.getline(a,81);
    cin.getline(b,81);
    for(int i=0;i< strlen(a);i++) //nema vrska dali a ili b isti se itaka
    {
        if(a[i]==b[i])
            c[i]='*';
        else
        {
            brojac=0;
            for(int j=0;j< strlen(a);j++)
            {
                if(a[i]==b[j])
                    brojac++;
            }
            if(brojac>9)
                c[i]='X';
            else
            {
                cifra=brojac+'0';
                c[i]=cifra;
            }

        }
    }
    cout<<c;
    return 0;
}