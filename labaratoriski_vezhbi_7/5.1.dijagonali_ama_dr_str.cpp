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

    for(int k=redovi-1;k>0;k--) //sose tie pod
    {
        for(i=k,j=0;i<redovi && j<koloni;i++,j++)
            cout<<a[i][j]<<" ";
        cout<<endl;
    }

    for(int k=0;k<koloni;k++) //bez tie nad k<(koloni-redovi)+1
    {
        for(i=0,j=k;i<redovi && j<koloni;i++,j++) //j=k oti
        {
            cout<<a[i][j]<<" ";
        }
        cout<<endl;
    }


    return 0;
}
