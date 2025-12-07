#include <iostream>
using namespace std;
int main()
{
    int n,m;
    cin>>n;
    m=n;
    for(int i=1;i<=n;i++)
    {
        for(int b=1;b<=m;b++)
        {
            if(b==1 || b==m)
                cout<<'%';
            else if(i==1 && (b>1 && b<m) || i==n && (b>1 && b<m))
                cout<<'@';
            else
                cout<<'.';
        }
        cout<<endl;
    }
    return 0;
}
