//max el od sekoj red vo prvata kolona od novata matrica, a pozicite vo vtorata kolona od novata matrica
#include <iostream>
using namespace std;
int main()
{
    int a[100][100],b[100][100],i,j,redovi,koloni,max,max_pozicija,k=0;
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
        max=a[i][0];
        max_pozicija=0;
        for(j=0;j<koloni;j++)
        {
            if(a[i][j]>max)
            {
                max=a[i][j];
                max_pozicija=j;
            }
        }
        b[k][0]=max;
        b[k][1]=max_pozicija;
        k++;
    }

    for(i=0;i<k;i++)
    {
        for(j=0;j<2;j++)
        {
            cout<<b[i][j]<<" ";
        }
        cout<<endl;
    }
    return 0;
}