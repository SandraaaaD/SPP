#include <iostream>
using namespace std;
int main()
{

    int a[100][100],b[100][100],i,j,redovi,koloni,k,r,suma_r,suma_k,razlika;
    cin>>redovi>>koloni;
    for(i=0;i<redovi;i++)
    {
        for(j=0;j<koloni;j++)
        {
            cin>>a[i][j];
        }
    }

    for(i=0;i<redovi;i++)
    {
        for(j=0;j<koloni;j++)
        {
            suma_r=0;
            suma_k=0;
            razlika=0;
            for(k=0;k<koloni;k++)
                suma_r+=a[i][k];
            suma_r-=a[i][j];
            for(r=0;r<redovi;r++)
                suma_k+=a[r][j];
            suma_k-=a[i][j];
            razlika=suma_r-suma_k;
            b[i][j]=razlika;
        }
    }

    for(i=0;i<redovi;i++)
    {
        for(j=0;j<koloni;j++)
        {
            cout<<b[i][j]<<" ";
        }
        cout<<endl;
    }

    return 0;
}
