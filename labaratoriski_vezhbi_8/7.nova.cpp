#include <iostream>
using namespace std;

int opagjackki(int n)
{
    if(n<10)
        return 1;
    else
    {
        if(n%10>(n/10)%10)
            return 0;
        else
            return opagjackki(n/10);
    }
}

int main()
{
    int golemina,a[100],i;
    cin>>golemina;
    for(i=0;i<golemina;i++)
    {
        cin>>a[i];
    }

    for(i=0;i<golemina;i++)
    {
        cout<<opagjackki(a[i])<<endl;
    }
    return 0;
}
