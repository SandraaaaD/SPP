#include <iostream>
using namespace std;
int main()
{
    int a[100][100],i,j,redovi,koloni,m,n,suma_I=0,suma_II=0,suma_III=0,suma_IV=0;
    cin>>redovi>>koloni;

    for(i=0;i<redovi;i++)
    {
        for(j=0;j<koloni;j++)
        {
            cin>>a[i][j];
        }
    }

    cin>>m>>n;

    for(i=0;i<redovi;i++)
    {
        for(j=0;j<koloni;j++)
        {
            if(i<m && j>=n)
                suma_I+=a[i][j];
            else if(i>=m && j>=n)
                suma_IV+=a[i][j];
            else if(i>=m && j<n)
                suma_III+=a[i][j];
            else if(i<m && j<n)
                suma_II+=a[i][j];
        }
    }
    cout<<suma_I<<" "<<suma_II<<" "<<suma_III<<" "<<suma_IV;
    return 0;
}
