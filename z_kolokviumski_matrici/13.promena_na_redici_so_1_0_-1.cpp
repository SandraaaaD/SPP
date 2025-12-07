#include <iostream>
using namespace std;
int main()
{
    int a[100][100],i,j,redici,koloni,x,zbir;
    cin>>x;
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
        zbir=0;
        for(j=0;j<koloni;j++)
        {
            zbir+=a[i][j];
        }

        for(j=0;j<koloni;j++)
        {
            if(zbir>x)
                a[i][j]=1;
            else if(zbir<x)
                a[i][j]=-1;
            else if(zbir==x)
                a[i][j]=0;
        }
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
