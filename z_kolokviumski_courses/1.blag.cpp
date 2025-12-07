/*#include <iostream>
using namespace std;
int main()
{
    int m,n,temp,cifra,i,p,k;
    cin>>m>>n;
    k=1;
    for(i=m;i<=n;i++)
    {
        temp=i;
        p=0;
        while(temp>0)
        {
            cifra=temp%10;
            if(cifra%2!=0)
                p=1;
            temp/=10;
        }
        if(p==0)
        {
            cout<<i<<" ";
            k++;
            return 0;
        }
    }
    if(k==1)
        cout<<"NE";
    return 0;
}
 */
#include <iostream>
using namespace std;
int main()
{
    int m,n,min=1000000,temp,cifra,brojac,brojac_ne=0;
    cin>>m>>n;
    for(int i=m;i<=n;i++)
    {
        temp=i;
        brojac=0;
        while(temp>0)
        {
            cifra=temp%10;
            if(cifra%2!=0)
            {
                brojac++;
                break;
            }
            temp/=10;
        }
        if(brojac==0)
        {
            if(i<min)
                min=i;
            brojac_ne++;
        }
    }
    if(brojac_ne==0)
        cout<<"NE";
    else
        cout<<min;
    return 0;
}