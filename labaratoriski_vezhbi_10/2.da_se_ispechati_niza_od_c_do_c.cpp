#include <iostream>
#include <cstring>
#include <cctype>
using namespace std;
int main()
{
    char a[101];
    char c;
    cin.getline(a,101);
    cin>>c;
    int indeks_pocetok,indeks_kraj;
    for(int i=0;i< strlen(a);i++)
    {
        if(a[i]==c)
        {
            indeks_pocetok=i;
            break;
        }
    }

    for(int i=strlen(a);i>0;i--)
    {
        if(a[i]==c)
        {
            indeks_kraj=i;
            break;
        }
    }

    for(int j=indeks_pocetok;j<=indeks_kraj;j++)
        cout<<a[j];
    return 0;
}
