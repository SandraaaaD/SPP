/*#include <iostream>
using namespace std;
int main()
{
    int n,r,g,b,max;
    cin>>n;
    for(int i=1;i<=n;i++)
    {
        cin>>r>>g>>b;
        if(r==g && g==b)
            cout<<r<<" "<<g<<" "<<b<<endl;
            max=r;
            if(g>=max)
                max=g;
            if(b>=max)
                max=b;
            if(r!=max)
                r=0;
            else if(g!=max)
                g=0;
            else if(b!=max)
                b=0;
            cout<<r<<" "<<g<<" "<<b<<endl;
    }
    return 0;
}
 */
#include <iostream>
using namespace std;
int main()
{
    int n,r,g,b,max;
    cin>>n;
    for(int i=1;i<=n;i++)
    {
        max=0;
        cin>>r>>g>>b;
        if(r==g && g==b)
            cout<<r<<" "<<g<<" "<<b<<endl;
        if(r>=max)
            max=g;
        if(g>=max)
            max=g;
        if(b>=max)
            max=b;
        if(r!=max)
            r=0;
        else if(g!=max)
            g=0;
        else if(b!=max)
            b=0;
        cout<<r<<" "<<g<<" "<<b<<endl;
    }
    return 0;
}