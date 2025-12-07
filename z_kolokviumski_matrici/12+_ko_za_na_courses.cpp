#include <iostream>
using namespace std;
int main()
{
    int a[100][100],i,j,redovi,koloni,brojac=0;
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
        for(j=0;j<koloni-2;j++)
        {
            if(a[i][j]==1 && a[i][j+1]==1 && a[i][j+2]==1)
            {
                brojac++;
                break;
            }

        }
    }

    for(j=0;j<koloni;j++)
    {
        for(i=0;i<redovi;i++)
        {
            if(a[i][j]==1 && a[i+1][j]==1 & a[i+2][j]==1)
            {
                brojac++;
                break;
            }
        }
    }

    cout<<brojac;
    return 0;
}
