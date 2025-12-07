/*#include <iostream>
using namespace std;
int main()
{
    int broj,temp,d,c,;
    while(cin>>broj)
    {
        if(broj<10)
            continue;
        for(temp=broj;temp>0;temp/=100)
        {
            d=temp%10;
            c=(temp/10)%10;
            if(c<5 && d>=5)
            {
                temp/=100;
                d=temp%10;
                c=(temp/10)%10;
                if(c<5 && d>=5)
                    cout<<broj;
            }
            else if(c>=5 && d<5)
            {
                temp/=100;
                d=temp%10;
                c=(temp/10)%10;
                if(c>=5 && d<5)
                    cout<<broj;
            }
        }

    }
}
 */
#include <iostream>
using namespace std;
int main()
{
    int broj,temp,cifra_posl,cifra;
    char znak;
    while(cin>>broj)
    {
        if(broj<10)
            continue;
        temp=broj;
        cifra_posl=temp%10;
        if(cifra_posl>=5)
            znak='>';
        else
            znak='<';
        temp/=10;
        int c=1;
        while(temp>0)
        {
            cifra=temp%10;
            if(znak=='>')
            {
                if(cifra<5)
                {
                    znak='>';
                    c=1;
                }
                else
                {
                    c=2;
                    break;
                }
            }
            if(znak=='<')
            {
                if(cifra>5)
                {
                    znak='>';
                    c=1;
                }
                else
                {
                    c=2;
                    break;
                }
            }
        }
        if(c==1)
            cout<<broj<<endl;
    }
    return 0;
}

