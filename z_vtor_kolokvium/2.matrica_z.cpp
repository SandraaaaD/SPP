#include <iostream>
using namespace std;
int main()
{
    int a[100][100],i,j,redovi,koloni,z,k,l,suma;
    cin>>redovi>>koloni;
    cin>>z;
    for(i=0;i<redovi;i++)
    {
        for(j=0;j<koloni;j++)
        {
            cin>>a[i][j];
        }
    }

    for(i=0;i<redovi-z+1;i++)
    {
        for(j=0;j<koloni-z+1;j++)
        {
            suma=0;
            for(k=j;k<j+z-1;k++)
                suma+=a[i][k];
            for(k=j+1;k<j+z;k++)
                suma+=a[i+z-1][k];
            for(k=i,l=j+z-1;k<=i+z-1 && l>=j;k++,l--)
            {
                suma+=a[k][l];
            }
            a[i][j]=suma;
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

