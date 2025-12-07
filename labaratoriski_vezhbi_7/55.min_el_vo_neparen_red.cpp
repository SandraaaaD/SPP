#include <iostream>
using namespace std;
int main()
{
    int a[100][100],i,j,golemina,min;
    cin>>golemina;
    for(i=0;i<golemina;i++)
    {
        for(j=0;j<golemina;j++)
        {
            cin>>a[i][j];
        }
    }

    for(i=0;i<golemina;i+=2)
    {
        min=a[i][0];
        for(j=0;j<golemina;j++)
        {
            if(a[i][j]<min)
                min=a[i][j];
        }

        for(j=0;j<golemina;j++)
            a[i+1][j]+=min;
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
