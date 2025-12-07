/*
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
            if(a[i][j]==a[i][j+1] && a[i][j]==a[i][j+2])
                brojac++;
        }
    }

    for(i=0;i<koloni;i++)
    {
        for(j=0;j<redovi-2;j++)
        {
            if(a[j][i]==a[j+1][i] && a[j][i]==a[j+2][i])
                brojac++;
        }
    }

    cout<<brojac;
    return 0;
}

*/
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
                brojac++;
        }
    }

    for(j=0;j<koloni;j++)
    {
        for(i=0;i<redovi;i++)
        {
            if(a[i][j]==1 && a[i+1][j]==1 & a[i+2][j]==1)
                brojac++;
        }
    }

    cout<<brojac;
    return 0;
}