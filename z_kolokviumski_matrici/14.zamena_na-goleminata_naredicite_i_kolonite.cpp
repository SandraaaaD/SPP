#include <iostream>
using namespace std;
int main()
{
    int a[100][100],b[100][100],redici,koloni,i,j,p,l,r,u;
    cin>>redici;
    koloni=redici*2;

    for(i=0;i<redici;i++)
    {
        for(j=0;j<koloni;j++)
        {
            cin>>a[i][j];
        }
    }

    for(p=0;p<koloni;p++)
    {
        for(l=0;l<redici;l++)
        {
            b[p][l]=a[p][l];
        }
    }

    //proba
    r=0;
    for(p=redici;p<koloni;p++)
    {
        u=redici;
        for(l=0;l<redici;l++)
        {
            b[p][l]=a[r][u];
            u++;
        }
        r++;
    }

    for(i=0;i<koloni;i++)
    {
        for(j=0;j<redici;j++)
        {
            cout<<b[i][j]<<" ";
        }
        cout<<endl;
    }

    return 0;
}
