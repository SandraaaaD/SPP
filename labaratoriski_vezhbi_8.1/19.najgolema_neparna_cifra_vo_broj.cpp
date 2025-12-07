/*#include <iostream>
using namespace std;

int max_c=0;
int max(int n)
{
    if(n==0)
        return max_c;
    else
    {
        int cifra=n%10;
        if(cifra>max_c)
            max_c=cifra;
        return max(n/10);
    }
}

int main()
{
    int broj;
    cin>>broj;
    cout<<max(broj);
    return 0;
}
*/
#include <iostream>
using namespace std;


int max(int n,int max_c)
{
    if(n==0)
        return max_c;
    else
    {
        int cifra=n%10;
        if(cifra>max_c)
        {
            if(cifra%2!=0)
                max_c=cifra;
        }
        return max(n/10,max_c);
    }
}

int main()
{
    int pocetok,kraj;
    cin>>pocetok>>kraj;
    for(int i=pocetok;i<=kraj;i++)
    {
        cout<<i<<"->"<<max(i,0)<<endl;
    }
    return 0;
}
