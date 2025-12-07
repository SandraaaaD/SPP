//ako el od prvata na kvadrat e el od vtorata 1 ako ne 0
#include <iostream>
using namespace std;
int main()
{

    int a[100][100],b[100][100],c[100][100],i,j,redovi,koloni;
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
            cin>>b[i][j];
        }
    }

    for(i=0;i<redovi;i++)
    {
        for(j=0;j<koloni;j++)
        {
            if(a[i][j]*a[i][j]==b[i][j])
                c[i][j]=1;
            else
                c[i][j]=0;
        }
    }

    for(i=0;i<redovi;i++)
    {
        for(j=0;j<koloni;j++)
        {
            cout<<c[i][j]<<" ";
        }
        cout<<endl;
    }

    return 0;
}
