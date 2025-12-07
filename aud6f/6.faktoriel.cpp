/*#include <iostream> //bez funkcii
using namespace std;
int main()
{
    int n,faktoriel=1;
    cin>>n;
    for(int i=n;i>0;i--)
    {
        faktoriel*=i;
    }
    cout<<faktoriel;
}
*/
#include <iostream>
using namespace std;

int faktoriel(int broj)
{
    int rez=1;
    for(int i=broj;i>0;i--) //mozhi i nanapred isto e
    {
        rez*=i;
    }
    return rez;
}
int main()
{
    int n;
    cin>>n;
    cout<<faktoriel(n);
    return 0;
}