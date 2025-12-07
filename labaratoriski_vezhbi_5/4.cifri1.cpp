/*#include <iostream> //bez funkcii
using namespace std;
int main()
{
    int n,a,b,temp,cifra,temp_b,cifra_b,brojac,brojac2;
    cin>>n;
    for(int i=1;i<=n;i++)
    {
        brojac2=0;
        cin>>a>>b;
        temp=a;
        while(temp>0)
        {
            cifra=temp%10;
            temp_b=b;
            brojac=0;
            while(temp_b>0)
            {
                cifra_b=temp_b%10;
                if(cifra_b==cifra)
                {
                    brojac++;
                    break;
                }
                temp_b/=10;
            }
            if(brojac==0)
            {
                brojac2++;
                cout<<"NO";
                break;
            }

            temp/=10;
        }
        if(brojac2==0)
            cout<<"YES";
    }
    return 0;
}
*/
#include <iostream> //bez funkcii
using namespace std;

int appears(int first,int second)
{
    int brojac,cifra_1,cifra_2;
    bool tochnost=true;
    while(first>0)
    {
        cifra_1=first%10;
        brojac=0;
        while(second>0)
        {
            cifra_2=second%10;
            if(cifra_1==cifra_2)
            {
                brojac++;
                break;
            }
            second/=10;
        }
        if(brojac==0)
        {
            tochnost=false;
            break;
        }
        first/=10;
    }
    return tochnost;
}

int main()
{
    int a,b,n;
    cin>>n;
    for(int i=0;i<n;i++)
    {
        cin>>a>>b;
        if(appears(a,b)==true)
            cout<<"DA";
        else
            cout<<"NE";
    }
    return 0;
}