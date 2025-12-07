#include <iostream>
#include <cmath>
using namespace std;

int brojac_cifri(int n)
{
    int brojac=0;
    while (n>0)
    {
        brojac++;
        n/=10;
    }
    return brojac;
}
int main()
{
    int a[100][100],i,j,redici,koloni,brojac_indesni,indeks,cifra,temp,broj,mnozhenje;
    cin>>redici>>koloni;
    for(i=0;i<redici;i++)
    {
        for(j=0;j<koloni;j++)
        {
            cin>>a[i][j];
        }
    }

    for(j=0;j<koloni;j++)
    {
        brojac_indesni=0;
        for(i=0;i<redici;i++)
        {
            /*temp=j;
            int brojac_cifri_j=0;
            while(temp>0)
            {
                brojac_cifri_j++;
                temp/=10;
            }*/


            broj=i;
            mnozhenje=pow(10, brojac_cifri(j));
            broj*=mnozhenje;
            broj+=j;
            if(j==0)
                broj*=10;

            if(a[i][j]==broj)
                brojac_indesni++;
        }
        cout<<brojac_indesni<<endl;
    }
    return 0;
}