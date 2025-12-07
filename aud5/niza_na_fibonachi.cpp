/*#include <iostream>
using namespace std;
int main()
{
    int c1=1,c2=1,c3,n;
    cin>>n;
    cout<<c1<<" ";
    cout<<c2<<" ";
    do
    {
        c3=c1+c2;
        cout<<c3<<" ";
        temp=
        c1=c2;
        c2=c3;
    }
    while(c3<n);
    return 0;
}
#include <iostream>
using namespace std;
int main()
{
    int kraj,x1,x2,x3;
    cin>>kraj;
    x1=1;
    x2=1;
    do
    {
        x3=x1+x2;
        cout<<x3<<" ";
        x1=x2;
        x2=x3;
    }
    while (x3<kraj);
   return 0;
}
 */
#include <iostream>
using namespace std;
int main()
{
    int kraj,x1,x2,x3;
    cin>>kraj;
    x1=1;
    x2=1;
    cout<<x1<<" "<<x2<<" ";
    x3=x1+x2;
    while(1)
    {
        x3=x1+x2;
        if(x3>kraj)
            continue;
        cout<<x3<<" ";
        x1=x2;
        x2=x3;
    }
    return 0;
}