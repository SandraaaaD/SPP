/*#include <iostream>
using namespace std;

int menvanje(int vrednost)
{
    int broj;
    if(vrednost==1)
        broj=0;
    else
        broj=1;
    return broj;
}

int main()
{
    int a[100][100],golemina,i,j;
    cin>>golemina;

    cout<<menvanje(1)<<" ";
    for(i=1;i<golemina;i++)
    {
        for(j=0;j<golemina;j++)
        {
            a[i][j]= menvanje(0);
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
    int a[100][100],golemina,i,j;
    cin>>golemina;

    for(i=0;i<golemina;i+=2)
    {
        for(j=0;j<golemina;j+=2)
        {
            a[i][j]=0;
        }
        for(j=1;j<golemina;j+=2)
        {
            a[i][j]=1;
        }
    }

    for(i=1;i<golemina;i+=2)
    {
        for(j=0;j<golemina;j+=2)
        {
            a[i][j]=1;
        }
        for(j=1;j<golemina;j+=2)
        {
            a[i][j]=0;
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