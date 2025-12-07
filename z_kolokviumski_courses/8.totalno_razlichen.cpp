/*#include <iostream>
using namespace std;
int main()
{
    int x,n,cifran,cifrax,p=0,brojac=0;
    cin>>n>>x;
    while(n>0)
    {
        for(int i=n;i>0;i/=10)
        {
            cifran=i%10;
            for(int j=x;j>0;j/=10)
            {
                cifrax=j%10;
                if(cifrax==cifran)
                {
                    brojac++;
                    break;

                }
            }
    }
        if(brojac==0)
        {
            cout<<n;
            return 0;
        }
        n--;
    }
    return 0;
}
 */
#include <iostream>
using namespace std;
int main()
{
    int x,n,cifran,cifrax,p=0,brojac;
    cin>>n>>x;
    for(int p=n-1;p>0;p--)
    {
        brojac=0;
        for(int i=p;i>0;i/=10)
        {
            cifran=i%10;
            for(int j=x;j>0;j/=10)
            {
                cifrax=j%10;
                if(cifrax==cifran)
                {
                    brojac++;
                    break;
                }
            }
        }
        if(brojac==0)
        {
            cout<<p;
            return 0;
        }
    }
    return 0;

}