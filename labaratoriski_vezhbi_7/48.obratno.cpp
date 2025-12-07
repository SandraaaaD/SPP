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

    for(j=0;j<koloni;j++)
    {
        j1=j;
        for(i=0;i<redovi;i++)
        {
            cout<<a[i][j1]<<" ";
            j1++;
        }
        cout<<endl;
    }
    return 0;
}
