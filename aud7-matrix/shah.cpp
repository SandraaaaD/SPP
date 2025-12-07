#include <iostream>
using namespace std;
int main()
{
    int a[100][100],golemina,i,j;
    cin>>golemina;
    for(i=0;i<golemina;i++)
    {
        for(j=0;j<golemina;j++)
        {
            a[i][j]=(i+j)%2;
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
