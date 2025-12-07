#include <iostream>
using namespace std;
int main()
{

    int a[100][100],b[100][100],i,j,redovi,koloni,k,r,suma,razlika;
    cin>>redovi>>koloni;
    for(i=0;i<redovi;i++)
    {
        for(j=0;j<koloni;j++)
        {
            cin>>a[i][j];
        }
    }

    for(i=0;i<redovi;i++)
    {
        for(j=0;j<koloni;j++)
        {
            suma=0;
            if(i==0 && j==0)
                suma+=a[i+1][j+1];
            else if(i==0 && j==koloni-1)
                suma+=a[i+1][j-1];
            else if(i==redovi-1 && j==0)
                suma+=a[i-1][j+1];
            else if(i==redovi-1 && j==koloni-1)
                suma+=a[i-1][j-1];
            else if(i==0 && j!=0 && j!=koloni-1)
                suma+=a[i+1][j-1]+a[i+1][j+1];
            else if(i==redovi-1 && j!=0 && j!=koloni-1)
                suma+=a[i-1][j-1]+a[i-1][j+1];
            else if(i!=0 && i!=redovi-1 && j==0)
                suma+=a[i-1][j+1]+a[i+1][j+1];
            else if(i!=0 && i!=redovi-1 && j==koloni-1)
                suma+=a[i-1][j-1]+a[i+1][j-1];
            else
                suma+=a[i-1][j-1]+a[i+1][j-1]+a[i-1][j+1]+a[i+1][j+1];
            b[i][j]=suma;
        }
    }

    for(i=0;i<redovi;i++)
    {
        for(j=0;j<koloni;j++)
        {
            cout<<b[i][j]<<" ";
        }
        cout<<endl;
    }

    return 0;
}