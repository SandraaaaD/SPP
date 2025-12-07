#include <iostream>
using namespace std;

int interesen(int n,int cifra,int direction)
{
    if(n==0)
        return 1;
    else
    {
        if((direction==1 && cifra%2!=0) || (direction==-1 && cifra%2==0))
            return 0;
        else
            return interesen(n/10,n%10,-direction);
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

    if((broj%10)%2==0)
        direkcija=1;
    else
        direkcija=-1;
    cout<<interesen(broj/10,broj%10,direkcija);
    return 0;
}
