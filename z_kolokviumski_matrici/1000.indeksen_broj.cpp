/*#include <iostream>
using namespace std;
int main()
{
    int a[100][100],i,j,redici,koloni,brojac_indesni,indeks,cifra,temp1,temp2;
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
            //indeks=0;
            temp1=i;
            while(temp1>0)
            {
                cifra=temp1%10;
                indeks=indeks*10+cifra;
                temp1/=10;
            }
            temp2=j;
            while(temp2>0)
            {
                cifra=temp2%10;
                indeks=indeks*10+cifra;
                temp2/=10;
            }

            if(a[i][j]==indeks)
                brojac_indesni++;
        }
        cout<<brojac_indesni<<endl;
    }
    return 0;
}
*/
#include <iostream>
using namespace std;
int main()
{
    int a[100][100],i,j,redici,koloni,brojac_indesni,indeks,cifra,temp1,temp2,obraten;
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
            indeks=0;
            temp2=j;
            while(temp2>0)
            {
                cifra=temp2%10;
                indeks=indeks*10+cifra;
                temp2/=10;
            }

            temp1=i;
            while(temp1>0)
            {
                cifra=temp1%10;
                indeks=indeks*10+cifra;
                temp1/=10;
            }

            obraten=0;
            while(indeks>0)
            {
                cifra=indeks%10;
                obraten=obraten*10+cifra;
                indeks/=10;
            }
            if(j%10==0)
            {
                obraten*=10;
            }

            if(a[i][j]==obraten)
                brojac_indesni++;
        }
        cout<<brojac_indesni<<endl;
    }
    return 0;
}