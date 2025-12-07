#include <iostream>
#include <cstring>
using namespace std;
int main()
{
    char a[101];
    char z1,z2;
    cin>>z1>>z2;
    cin.ignore();
    while(cin.getline(a,101))
    {
        if(a[0]=='#')
            break;
        int indeks_pocetok,indeks_kraj;
        for(int i=0;i< strlen(a);i++)
        {
            if(a[i]==z1)
                indeks_pocetok=i;
            else if(a[i]==z2)
                indeks_kraj=i;
        }

        for(int i=indeks_pocetok+1;i<indeks_kraj;i++)
            cout<<a[i];
        cout<<endl;
    }
    return 0;
}
