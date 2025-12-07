//min el od sekoja kolona vo prvio red od novata matrica, a pozicite vo vtorio red od novata matrica
#include <iostream>
using namespace std;
int main()
{
    int a[100][100],b[100][100],i,j,redovi,koloni,min,min_pozicija,k=0;
    cin>>redovi>>koloni;
    for(i=0;i<redovi;i++)
    {
        for(j=0;j<koloni;j++)
        {
            cin>>a[i][j];
        }
    }

    for(j=0;j<koloni;j++)
    {
        min=a[0][j];
        min_pozicija=0;
        for(i=0;i<redovi;i++)
        {
            if(a[i][j]<min)
            {
                min=a[i][j];
                min_pozicija=i;
            }
        }
        b[0][k]=min;
        b[1][k]=min_pozicija;
        k++;
    }

    for(i=0;i<2;i++)
    {
        for(j=0;j<koloni;j++)
        {
            cout<<b[i][j]<<" ";
        }
        cout<<endl;
    }
    return 0;
}