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


    int m=1;
    int k=0;
    int r=redovi-1;
    while(k<koloni && r>=0)
    {
        for(i=0;i<redovi-k;i++)
            cout<<a[i][k]<<" ";
        k++;

        for(j=m;j<koloni;j++)
            cout<<a[r][j]<<" ";
        m++;
        r--;
        cout<<endl;
    }
    return 0;
}


