/*#include <iostream>
using namespace std;

int divisibleByK(int n,int k)
{
    if(n%k==0)
        return 1;
    else
        return 0;
}

int NextDivisibleByK(int n,int k)
{
    if(divisibleByK(n,k)==1)
        return n;
    else
        return NextDivisibleByK(n+1,k);
}

int main()
{
    int broj,k;
    cin>>broj>>k;
    cout<<NextDivisibleByK(broj+1,k);
    return 0;
}
 */
#include <iostream>
using namespace std;

int divisibleByK(int n,int k)
{
    if(n%k==0)
        return 1;
    else
        return 0;
}

int NextDivisibleByK(int n,int k)
{
    if(divisibleByK(n,k)==1)
        return n;
    else
        return NextDivisibleByK(n+1,k);
}

int main()
{
    int pocetok,kraj,k,i;
    cin>>pocetok>>kraj>>k;
    for(i=pocetok;i<=kraj;i++)
    {
        cout<<i<<" -> "<<NextDivisibleByK(i+1,k)<<endl;
    }
    return 0;
}