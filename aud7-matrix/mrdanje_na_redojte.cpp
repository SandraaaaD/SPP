#include <iostream>
using namespace std;
int main()
{
    int a[100][100],i,j,redovi,koloni,posleden_red[10],pati;
    cin>>redovi>>koloni>>pati;
    for(i=0;i<redovi;i++)
    {
        for(j=0;j<koloni;j++)
        {
            cin>>a[i][j];
        }
    }
    for(int m=0;m<pati;m++)
    {
        for(j=0;j<koloni;j++)
            posleden_red[j]=a[redovi-1][j];

        for(i=redovi-1;i>0;i--)
        {
            for(j=0;j<koloni;j++)
            {
                a[i][j]=a[i-1][j];
            }
        }

        for(j=0;j<koloni;j++)
            a[0][j]=posleden_red[j];
    }

    for(i=0;i<redovi;i++)
    {
        for(j=0;j<koloni;j++)
        {
            cout<<a[i][j]<<" ";
        }
        cout<<endl;
    }
    return 0;
}

