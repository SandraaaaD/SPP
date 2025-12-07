#include <iostream>
#include <cstring>
using namespace std;
int main()
{
    char a[101];
    cin.getline(a,101);
    int pozicija=0;
    int nasoka=1;
    for(int i=0;i< strlen(a);i++)
    {
        if(a[i]=='F')
        {
            if(nasoka==1)
            {
                pozicija+=1;
            }
            else
                pozicija-=1;
        }
        else if(a[i]=='R')
        {
            nasoka*=-1;
        }
    }
    cout<<pozicija;
    return 0;
}