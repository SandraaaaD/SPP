#include <iostream>
#include <cmath>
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
            if(i>j && i+j>golemina-1)
            {
                if(a[i][j]>0)
                    a[i][j]=-a[i][j];
                else
                    a[i][j]= abs(a[i][j]);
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
