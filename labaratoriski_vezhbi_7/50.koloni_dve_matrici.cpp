#include <iostream>
using namespace std;
int main()
{
    int a[100][100],i,j,niza_a[100],redovi,koloni,b[100][100],k,l,niza_b[100],brojac,brojac_kraj=0;
    cin>>redovi>>koloni;
    for(i=0;i<redovi;i++)
    {
        for(j=0;j<koloni;j++)
        {
            cin>>a[i][j];
        }
    }

    for(k=0;k<redovi;k++)
    {
        for(l=0;l<koloni;l++)
        {
            cin>>b[k][l];
        }
    }

    for(j=0;j<koloni;j++)
    {
        for(i=0;i<redovi;i++)
        {
            niza_a[i]=a[i][j];
        }
        for(l=0;l<koloni;l++)
        {
            for(k=0;k<redovi;k++)
            {
                niza_b[k]=b[k][l];

            }
            brojac=0;
            for(int m=0;m<redovi;m++)
            {
                if(niza_a[m]!=niza_b[m])
                    brojac++;
            }
            if(brojac==0)
                brojac_kraj++;
        }
    }
    cout<<brojac_kraj;
    return 0;
}


