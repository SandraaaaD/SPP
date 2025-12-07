#include <iostream>
using namespace std;
int main()
{
    int a[100][100],i,j,redovi,koloni,prv_red[10];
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
        prv_red[j]=a[0][j];
    }


    for(i=0;i<redovi;i++)
    {
        for(j=0;j<koloni;j++)
        {
            a[0][j]=a[j][j];
        }
    }

    for(i=0;i<redovi;i++)
    {
        for(j=0;j<koloni;j++)
        {
            if(i==j)
            {
                a[i][j]=prv_red[i];
            }
        }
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


