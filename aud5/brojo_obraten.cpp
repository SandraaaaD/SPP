/*#include <iostream>
using namespace std;
int main()
{
    int broj,obraten=0,cifra;
    cin>>broj;
    while(broj>0)
    {
        cifra=broj%10;
        obraten=obraten*10+broj%10;
        broj/=10;
    }
    cout<<obraten;
    return 0;
}
#include <iostream>
using namespace std;
int main()
{
    int broj,c1,c2,c3,c4,novbr=0;
    cin>>broj;
    c1=broj/1000;
    c2=(broj/100)%10;
    c3=(broj/10)%10;
    c4=broj%10;
    novbr=c1+c4*10+c3*100+c2*1000;
    cout<<novbr<<endl;
}
*/
#include <iostream>
using namespace std;
int main()
{
    int broj,obraten=0,cifra;
    cin>>broj;
    while(broj!=0)
    {
        cifra=broj%10;
        obraten=obraten*10+cifra;
        broj/=10;
    }
    cout<<obraten<<endl;
    return 0;
}
