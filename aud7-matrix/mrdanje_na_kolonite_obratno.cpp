#include <iostream>
using namespace std;
int main()
{
    int a[100][100],i,j,redici,koloni,m,prva_kolona[100];
    cin>>redici>>koloni>>m;
    for(i=0;i<redici;i++)
    {
        for(j=0;j<koloni;j++)
            cin>>a[i][j];
    }

    for(int k=0;k<m;k++)
    {
        for(i=0;i<redici;i++)
            prva_kolona[i]=a[i][0];

        for(j=0;j<koloni-1;j++)
        {
            for(i=0;i<redici;i++)
                a[i][j]=a[i][j+1];
        }

        for(i=0;i<redici;i++)
            a[i][koloni-1]=prva_kolona[i];
    }



    for(i=0;i<redici;i++)
    {
        for(j=0;j<koloni;j++)
            cout<<a[i][j]<<" ";
        cout<<endl;
    }
}