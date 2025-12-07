#include <iostream>
using namespace std;
int main()
{
    int a[100][100],i,j,golemina,y,gl_dijag[100];
    cin>>golemina;
    for(i=0;i<golemina;i++)
    {
        for(j=0;j<golemina;j++)
        {
            cin>>a[i][j];
        }
    }
    cin>>y;


    for(i=0;i<golemina;i++) //chuvam gl_dijag
    {
        for(j=0;j<golemina;j++)
        {
            if(i==j)
                gl_dijag[i]=a[i][j];
        }
    }

    for(i=0;i<golemina;i++) //ja menvam gl_dijag
    {
        for(j=0;j<golemina;j++)
        {
            if(i==j)
                a[i][j]=a[i][y];
        }
    }

    for(i=0;i<golemina;i++) //ja menvam kolonata y
    {
        a[i][y]=gl_dijag[i];
    }

    for(j=0;j<golemina;j++) //ja menva redicata y
    {
        a[y][j]=gl_dijag[j];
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

