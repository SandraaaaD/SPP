#include <iostream>
#include <cmath>
using namespace std;
int main()
{
    int a[100][100],i,j,redovi,koloni,j1,i1;
    cin>>redovi>>koloni;
    for(i=0;i<redovi;i++)
    {
        for(j=0;j<koloni;j++)
        {
            cin>>a[i][j];
        }
    }

    for(j=0;j<koloni;j++) //kolni-redovi+1 za bez prvite
    {
        j1=j;
        for(i=0;i<=j && i<redovi;i++)
        {
            cout<<a[i][j1]<<" ";
            j1--;
        }
        cout<<endl;
    }

    for(i=1;i<redovi;i++)
    {
        i1=i;
        for(j=koloni-1;j>=i;j--)
        {
            cout<<a[i1][j]<<" ";
            i1++;
        }
        cout<<endl;
    }

    return 0;
}
