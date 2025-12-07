#include <iostream>
using namespace std;
int main()
{
    int a[100][100],i,j,redici,koloni,r,k;
    cin>>redici>>koloni;
    cin>>r>>k;
    for(i=0;i<redici;i++)
    {
        for(j=0;j<koloni;j++)
        {
            cin>>a[i][j];
        }
    }

    int min=a[0][0];
    for(i=0;i<redici;i++)
    {
        for(j=0;j<koloni;j++)
        {
            if(a[i][j]<min)
                min=a[i][j];
        }
    }


    for(i=0;i<r;i++)
    {
        for(j=0;j<k;j++)
            a[i][j]=min;
    }

    for(i=0;i<redici;i++)
    {
        for(j=0;j<koloni;j++)
        {
            cout<<a[i][j]<<" ";
        }
        cout<<endl;
    }

    return 0;
}
