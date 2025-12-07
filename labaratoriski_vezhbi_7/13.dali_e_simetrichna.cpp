#include <iostream>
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
            if(i!=j && i+j!=golemina-1)
            {
                if(a[i][j]!=a[j][i])
                {
                    cout<<"-1"<<endl;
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
            }
        }
    }
    cout<<1<<endl;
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


