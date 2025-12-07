#include <iostream>
using namespace std;
int main()
{
    int n,broj=0;
    cin>>n;
    for(int i=1;i<=n;i++)
    {
        for(int b=1;b<=i;b++)
            cout<<b;
        cout<<endl;
        for(int b=i;b>=1;b--)
            cout<<b;
        cout<<endl;
    }
    return 0;
}
