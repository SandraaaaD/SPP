/*
#include <iostream>
using namespace std;
int main()
{
    int a[100][100],i,j,golemina,x=0,y=0,b[100][100],k,l;
    cin>>golemina;
    for(i=0;i<golemina;i++)
    {
        for(j=0;j<golemina;j++)
        {
            cin>>a[i][j];
        }
    }

    for(i=0;i<golemina;i++) //x-zbir el pod gl dijag
    {
        for(j=0;j<golemina;j++)
        {
            if(i>j)
                x+=a[i][j];
        }
    }

    for(i=0;i<golemina;i++) //y-zbir el pod sp dijag
    {
        for(j=0;j<golemina;j++)
        {
            if(i+j>golemina-1)
                y+=a[i][j];
        }
    }

    for(k=0;k<golemina;k++) //y-zbir el pod sp dijag
    {
        for(l=0;l<golemina;l++)
        {
            if(k==l && k+l==golemina-1)
                b[k][l]=x+y;
            else if(k==l)
                b[k][l]=x;
            else if(k+l==golemina-1)
                b[k][l]=y;
            else
                b[k][l]=0;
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

*/
#include <iostream>
using namespace std;
int main()
{
    int i,j,golemina,k,l;
    float a[100][100],b[100][100],x=0,y=0;
    cin>>golemina;
    for(i=0;i<golemina;i++)
    {
        for(j=0;j<golemina;j++)
        {
            cin>>a[i][j];
        }
    }

    for(i=0;i<golemina;i++) //x-zbir el pod gl dijag
    {
        for(j=0;j<golemina;j++)
        {
            if(i>j)
                x+=a[i][j];
        }
    }

    for(i=0;i<golemina;i++) //y-zbir el pod sp dijag
    {
        for(j=0;j<golemina;j++)
        {
            if(i+j>golemina-1)
                y+=a[i][j];
        }
    }

    for(k=0;k<golemina;k++) //y-zbir el pod sp dijag
    {
        for(l=0;l<golemina;l++)
        {
            if(k==l && k+l==golemina-1)
                b[k][l]=x+y;
            else if(k==l)
                b[k][l]=x;
            else if(k+l==golemina-1)
                b[k][l]=y;
            else
                b[k][l]=0;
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