/*#include <iostream>
using namespace std;
int main()
{
    int a,b,i,brojac=0,brojac_parni=0,brojac_neparni=0,suma;
    cin>>a>>b;
    for(i=a+1;i<=b;i++)
    {
        if(i%2==0)
        {
            if(i%7==0)
            {
                cout<<i<<endl;
                brojac_parni+=1;
            }
        }
        else
        {
            if(i%3!=0)
            {
                cout<<i<<endl;
                brojac_neparni+=1;
            }
        }
        brojac+=1;
    }
    suma=brojac_parni+brojac_neparni;

    if(suma==0)
        cout<<0;
    else
        cout<<;
    return 0;
}
*/
#include <iostream>
using namespace std;
int main()
{
    int a,b;
    float brojac=0.0,brojac1=0.0;
    cin>>a>>b;
    for(int i=a+1;i<=b;i++)
    {
        if(i%2==0 && i%7==0)
        {
            cout<<i<<endl;
            brojac++;
        }

        if(i%2!=0 && i%3!=0)
        {
            cout<<i<<endl;
            brojac++;
        }
        brojac1++;
    }
    if(brojac==0)
        cout<<0;
    else
        cout<<(brojac/brojac1)*100<<"%"<<endl;
    return 0;
}