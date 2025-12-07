#include <iostream>
using namespace std;
int main()
{
    int a[100][100],i,j,golemina;
    cin>>golemina;
    if(golemina%2!=0)
    {
        cout<<"greska";
        return 0;
    }

    for(i=0;i<golemina;i++)
    {
        for(j=0;j<golemina;j++)
        {
            cin>>a[i][j];
        }
    }

    int m=golemina/2;
    for(i=0;i<m;i++)
    {
        for(j=0;j<m;j++)
        {
            a[i][j]+=a[(golemina-1)-i][(golemina-1)-j];
            a[i][j]+=a[i][(golemina-1)-j];
            a[i][j]+=a[(golemina-1)-i][j];
            cout<<a[i][j]<<" ";
        }
        cout<<endl;
    }
    return 0;
}


