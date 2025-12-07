#include <iostream>
using namespace std;
int main()
{
    int a[100][100],i,j,golemina,sp_dolu[100],element;
    cin>>golemina;

    for(i=0;i<golemina;i++)
    {
        for(j=0;j<golemina;j++)
        {
            cin>>a[i][j];
        }
    }

    for(j=0;j<golemina;j++) //chuvam edna(sp_dolu_levo)
    {
        for(i=0;i<golemina;i++)
        {
            if(i+j==golemina-1 && i>=golemina/2 && j<golemina/2)
                sp_dolu[j]=a[i][j];
        }
    }

    for(i=golemina-1;i>golemina/2-1;i--) //sp dolu
    {
        for(j=golemina-1;j>=0;j--)
        {
            if(i==j)
                element=a[i][j];
            if(i+j==golemina-1)
                a[i][j]=element;
        }
    }

    for(j=golemina-1;j>golemina/2-1;j--) //gl dolu
    {
        for(i=0;i<golemina;i++)
        {
            if(i+j==golemina-1)
                element=a[i][j];
            if(i==j)
                a[i][j]=element;
        }
    }

    for(i=0;i<golemina/2;i++) //sp gore
    {
        for(j=0;j<golemina;j++)
        {
            if(i==j)
                element=a[i][j];

            if(i+j==golemina-1) //&& i<golemina/2 && j<=golemina/2
                a[i][j]=element;
        }
    }

    for(j=0;j<golemina/2;j++) //gl gore
    {
        for(i=0;i<golemina;i++)
        {
            if(i==j)
                a[i][j]=sp_dolu[j];
        }
    }

    for(i=0;i<golemina/2;i++)
        cout<<sp_dolu[i]<<" ";
    cout<<endl;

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
