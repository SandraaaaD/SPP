#include <iostream>
using namespace std;

bool pojavuvanje(int broj,int d)
{
    int cifra,brojac=0;
    while(broj>0)
    {
        cifra=broj%10;
        if(cifra==d)
        {
            brojac++;
            break;
        }
        broj/=10;
    }
    if(brojac>0)
        return false;
    else
        return true;
}

int najblizok_pogolem(int broj,int d)
{
    for(int i=broj+1; ;i++)
    {
        if(pojavuvanje(i,d))
        {
            return i;
        }
    }
}
int main()
{
    int broj,d;
    cin>>broj>>d;
    cout<<najblizok_pogolem(broj,d);
    return 0;
}
