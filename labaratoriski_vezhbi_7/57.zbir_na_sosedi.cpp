/*#include <iostream>
using namespace std;
int main()
{
    int a[100][100],i,j,golemina;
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
            if(a[i][j]>0)
            {
                a[i][j]=a[i-1][j]+a[i+1][j]+a[i][j-1]+a[i][j+1];
                if(i==0)
                    a[i][j]-=a[i-1][j];
                if(i==golemina-1)
                    a[i][j]-=a[i+1][j];
                if(j==0)
                    a[i][j]-=a[i][j-1];
                if(i==golemina-1)
                    a[i][j]-=a[i][j+1];
            }
        }
    }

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
*/
#include <iostream>
using namespace std;
int main()
{
    int a[100][100],b[100][100],i,j,golemina,suma;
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
            suma=0;
            if(a[i][j]<0)
            {
                if(i>0)
                    suma+=a[i-1][j];
                if(i<golemina-1)
                    suma+=a[i+1][j];
                if(j>0)
                    suma+=a[i][j-1];
                if(j<golemina-1)
                    suma+=a[i][j+1];
                b[i][j]=suma;
            }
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