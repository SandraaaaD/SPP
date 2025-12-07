/*#include <iostream>
using namespace std;

int cikcak(int n,int digit,int prev,int direction)
{
    if(n==0)
        return 1;
    else
    {
        if((direction==1 && prev>digit) ||  direction==-1 && prev<digit)
            return 0;
        else
        {
            direction*=-1;
            return cikcak(n/10,n%10,(n/10)%10,direction);
        }
    }
}

int main()
{
    int broj;
    cin>>broj;
    cout<<cikcak(broj,broj%10,(broj/10)%10,((broj/10)%10<broj%10) ? 1 : -1);
    return 0;
}
                  tochnaaa

#include <iostream>
using namespace std;

int cikcak(int n,int prev,int direction)
{
    if(n==0)
        return 1;
    else
    {
        int cur=n%10;
        if((direction==1 && prev<=cur) ||  direction==-1 && prev>=cur)
            return 0;
        else
        {
            return cikcak(n/10,cur,-direction);
        }
    }
}

int main()
{
    int broj,direkcija;
    cin>>broj;
    if(broj<10)
    {
        cout<<0;
        return 0;
    }
    if((broj/10)%10<broj%10)
        direkcija=1;
    else
        direkcija=-1;
    cout<<cikcak(broj/10,broj%10,direkcija);
    return 0;
}

*/
#include <iostream>
using namespace std;

int cikcak(int n,int direction)
{
    if(n<10)
        return 1;
    else
    {
        if((direction==1 && (n/10)%10>=n%10) ||  direction==-1 && (n/10)%10<=n%10)
            return 0;
        else
        {
            return cikcak(n/10,-direction);
        }
    }
}

int main()
{
    int broj,direkcija;
    cin>>broj;
    if(broj<10)
    {
        cout<<0;
        return 0;
    }
    if((broj/10)%10<broj%10)
        direkcija=1;
    else
        direkcija=-1;
    cout<<cikcak(broj,direkcija);
    return 0;
}