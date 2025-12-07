#include <iostream>
using namespace std;
int nov_br(int a,int b)
{
    if(a==0 || b==0)
        return 0;
    else
    {
        if((a%10 + b%10)>9)
            return nov_br(a/10,b/10)*10+1;
        else
            return nov_br(a/10,b/10)*10+0;
    }
}

void nov_br2(int a,int b)
{
    if(a==0 || b==0)
        return;
    else
    {
        if((a%10 + b%10)>9)
        {
            nov_br2(a/10,b/10);
            cout<<1;
        }

        else
        {
            nov_br2(a/10,b/10);
            cout<<0;
        }
    }
}
int main()
{
    int a,b;
    cin>>a>>b;
    cout<<nov_br(a,b)<<endl;
    nov_br2(a,b);
    return 0;
}