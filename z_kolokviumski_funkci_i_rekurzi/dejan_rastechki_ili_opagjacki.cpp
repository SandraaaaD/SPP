#include <iostream>
using namespace std;

bool redosled(int broj)
{
    int pravec;
    if((broj/10)%10>broj%10)
        pravec=-1;
    else
        pravec=1;
    while(broj>9)
    {
        if(pravec==-1 && (broj/10)%10<broj%10)
            return false;
        else if(pravec==1 && (broj/10)%10>broj%10)
            return false;
        broj/=10;
    }
    return true;
}

int najblizok_pogolem(int broj)
{
    for(int i=broj+1; ;i++)
    {
        if(redosled(broj))
        {
            return i;
        }
    }
}
int main()
{
    int broj;
    cin>>broj;
    cout<<najblizok_pogolem(broj);
    return 0;
}
