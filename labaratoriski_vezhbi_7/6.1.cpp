#include <iostream>
using namespace std;
int main()
{
    int a[100][100],i,j,golemina,glavna_dijag[10],y;
    cin>>golemina>>y;
    for(i=0;i<golemina;i++)
    {
        for(j=0;j<golemina;j++)
        {
            cin>>a[i][j];
        }
    }

    for(i=0;i<golemina;i++)
    {
        for(j=0;j<golemina;j++)
        {
            if(i==j)
            {
                glavna_dijag[i]=a[i][j];
            }
        }
    }

    for(i=0;i<golemina;i++)
    {
        for(j=0;j<golemina;j++)
        {
            if(i==j)
            {
                a[i][j]=a[i][y];
            }
        }
    }

    for(j=0;j<golemina;j++)
        a[y][j]=glavna_dijag[j];

    for(i=0;i<golemina;i++)
        a[i][y]=glavna_dijag[j];

    for(i=0;i<golemina;i++)
    {
        for(j=0;j<golemina;j++)
        {
            cout<<a[i][j]<<" ";
        }
        cout<<endl;
    }
    return 0;
}

