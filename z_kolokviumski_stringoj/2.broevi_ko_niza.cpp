#include <iostream>
#include <cstring>
#include <cctype>
using namespace std;
int main()
{

    int m;
    while(cin>>m)
    {
        if(m==0)
            break;
        int a[100];
        for(int i=0;i<m;i++)
        {
            cin>>a[i];
        }
        int max_cifra=0;
        int max_broj;
        for(int i=0;i<m;i++)
        {
            int obraten=0;
            int temp=a[i];
            while(temp>0)
            {
                int cifra=temp%10;
                obraten=obraten*10+cifra;
                temp/=10;
            }
            int tochna_cifra=obraten%10;
            if(tochna_cifra>max_cifra)
            {
                max_cifra=tochna_cifra;
                max_broj=a[i];
            }
        }
        cout<<max_broj<<endl;
    }
    return 0;
}
