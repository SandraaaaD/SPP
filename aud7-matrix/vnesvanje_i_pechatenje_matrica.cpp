#include <iostream>
using namespace std;
int main()
{
    int a[100][100],i,j,redovi,koloni;
    cin>>redovi>>koloni;
    for(i=0;i<redovi;i++)
    {
        for(j=0;j<koloni;j++)
            cin>>a[i][j];
    }
    for(i=0;i<redovi;i++)
    {
        for(j=0;j<koloni;j++)
            cout<<a[i][j]<<" ";
        cout<<endl;
    }
    return 0;
}