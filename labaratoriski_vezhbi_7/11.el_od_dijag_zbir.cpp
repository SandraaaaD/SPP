#include <iostream>
using namespace std;
int main()
{
    int a[100][100],i,j,golemina,suma;
    cin>>golemina;
    for(i=0;i<golemina;i++)
    {
        for(j=0;j<golemina;j++)
        {
            cin>>a[i][j];
        }
    }

    for(i=0;i<golemina-1;i++) //*
    {
        suma=0;
        for(j=0;j<golemina;j++)
        {
            if(i==j)
            {
                for(int b=j+1;b<golemina;b++)
                    suma+=a[i][b];
                if(a[i][j]!=suma)
                {
                    cout<<"-1";
                    return 0;
                }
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

