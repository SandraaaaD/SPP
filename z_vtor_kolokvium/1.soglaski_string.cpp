#include <iostream>
#include <cstring>
using namespace std;
void mali_bukvi(char a[])
{
    for(int i=0;i< strlen(a);i++)
    {
        if(isupper(a[i]))
            a[i]= tolower(a[i]);
    }
}

int broenje(char a[])
{
    mali_bukvi(a);
    int i,j,brojac,brojac_kraj=0;
    for(i=0;i< strlen(a);i++)
    {
        if(isalpha(a[i]) && a[i]!='a' && a[i]!='e' && a[i]!='i' && a[i]!='o' && a[i]!='u')
        {
            brojac=0;
            for(j=i;j< strlen(a);j++)
            {
                if(!isalpha(a[j]) || a[j]=='a' || a[j]=='e' || a[j]=='i' || a[j]=='o' || a[j]=='u')
                    break;
                brojac++;
            }
            if(brojac>1)
            {
                brojac_kraj++;
                i+=brojac;
            }
        }
    }
    return brojac_kraj;
}
int main()
{
    char a[101];
    int niza[100];
    int n,i,vnesvach;
    for(i=0;i<8;i++)
        niza[i]=0;
    cin>>n;
    cin.ignore();
    for(i=0;i<n;i++)
    {
        cin.getline(a,101);
        vnesvach= broenje(a);
        niza[vnesvach]++;
    }
    int do_broj=0;
    for(i=7;i>=0;i--)
    {
        if(niza[i]!=0)
        {
            do_broj=i;
            break;
        }
    }
    int j;
    for(j=0;j<=do_broj;j++)
    {
        cout<<j<<": "<<niza[j]<<endl;
    }
    return 0;
}