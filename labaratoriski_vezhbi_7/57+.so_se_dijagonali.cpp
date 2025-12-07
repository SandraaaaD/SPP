#include <iostream>
using namespace std;
int main()
{
    int a[100][100],i,j,golemina,b[100][100];
    cin>>golemina;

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
            b[i][j]=a[i][j];
        }
    }

    for(i=0;i<golemina;i++)
    {
        for(j=0;j<golemina;j++)
        {
            b[i][j]+=a[i-1][j]+a[i+1][j]+a[i][j-1]+a[i][j+1]+a[i-1][j-1]+a[i-1][j+1]+a[i+1][j-1]+a[i+1][j+1];
            if(i==0)
                b[i][j]-=(a[i-1][j]+a[i-1][j-1]+a[i-1][j+1]);
            if(i==golemina-1)
                b[i][j]-=(a[i+1][j]+a[i+1][j-1]+a[i+1][j+1]);
            if(j==0)
                b[i][j]-=(a[i][j-1]+a[i-1][j-1]+a[i+1][j-1]);
            if(j==golemina-1)
                b[i][j]-=(a[i][j+1]+a[i-1][j+1]+a[i+1][j+1]);
        }
    }

    for(i=0;i<golemina;i++)
    {
        for(j=0;j<golemina;j++)
        {
            cout<<b[i][j]<<" ";
        }
        cout<<endl;
    }
    return 0;
}
