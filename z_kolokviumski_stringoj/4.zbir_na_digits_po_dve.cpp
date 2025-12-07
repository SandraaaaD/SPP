#include <iostream>
#include <string>
#include <cstring>
using namespace std;
int main()
{
    char a[101];
    cin.getline(a,101);
    int suma=0,i,j,broj,brojac;
    for(i=0;i< strlen(a);i++)
    {
        broj=0;
        if(isdigit(a[i]))
        {
            brojac=0;
            for(j=i;j< strlen(a);j++)
            {
                if(!isdigit(a[j]))
                    break;
                broj=broj*10+(a[j]-'0');
                brojac++;
            }
            suma+=broj;
            i+=brojac;
        }
    }
    cout<<suma;
    return 0;
}
