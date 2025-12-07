#include <iostream>
#include <cmath>
using namespace std;
int main()
{
    int i,j,redici,koloni;
    float a[100][100],b[100][100];
    cin>>redici>>koloni;
    for(i=0;i<redici;i++)
    {
        for(j=0;j<koloni;j++)
        {
            cin>>a[i][j];
        }
    }
    for(i=0;i<redici;i++)
    {
        for(j=0;j<koloni;j++)
        {
            b[i][j]=a[i][j];
        }
    }
    int i1,j1,i2,j2;
    cin>>i1>>j1>>i2>>j2;
    for(i=0;i<redici;i++)
    {
        for(j=0;j<koloni;j++)
        {
            float el=0.0;
            float br_sosedi=0.0;
            if(i>=i1 && i<=i2 && j>=j1 && j<=j2)
            {
                if(i>0)
                    el+=a[i-1][j-1]+a[i-1][j]+a[i-1][j+1];
                if(i<redici-1)
                    el+=a[i+1][j-1]+a[i+1][j]+a[i+1][j+1];
                if(j>0)
                    el+=a[i-1][j-1]+a[i][j-1]+a[i+1][j-1];
                if(j<koloni-1)
                    el+=a[i-1][j+1]+a[i][j+1]+a[i+1][j+1];

                if(i==0 && j==0 || i==0 && j==koloni-1 || i==redici-1 && j==0 || i==redici-1 && j==koloni-1)
                    br_sosedi=3.0;
                else if(i==0 || j==0 || i==redici-1 || j==koloni-1)
                    br_sosedi=5.0;
                else
                    br_sosedi=8.0;
                b[i][j]=el;
            }
        }
    }
    for(i=0;i<redici;i++)
    {
        for(j=0;j<koloni;j++)
        {
            cout<<b[i][j]<<" ";
        }
        cout<<endl;
    }
    return 0;
}

