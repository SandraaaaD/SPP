#include <iostream>
using namespace std;
int main()
{
    int a[100][100],i,j,redovi,koloni;
    cin>>redovi>>koloni;
    for(i=0;i<redovi;i++)
    {
        for(j=0;j<koloni;j++)
        {
            cin>>a[i][j];
        }
    }

    for(int k=0;k<koloni;k++)
    {
        for(i=0,j=k;i<redovi && j>=0;i++,j--) //j=k oti
        {
            cout<<a[i][j]<<" ";
        }
        cout<<endl;
    }

    for(int k=1;k<redovi;k++) //itie pod
    {
        for(i=k,j=koloni-1;i<redovi && j>=0;i++,j--)
            cout<<a[i][j]<<" ";
        cout<<endl;
    }
    return 0;
}
