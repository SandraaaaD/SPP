#include <iostream>
using namespace std;
int main()
{
    int a[4],i;
    float prosek=0;
    for(i=0;i<4;i++)
    {
        cin>>a[i];
        prosek+=a[i];
    }
    prosek/=(float)i; // ili 4 ili i(dokaj shto stigna i-to e goleminata (treba golemina)
    cout<<"Prosekot e: "<<prosek<<endl;
    for(i=0;i<4;i++)
    {
        if(a[i]<prosek)
            cout<<"Brojot "<<a[i]<<" e pomal od prosekot"<<endl;
        else if(a[i]>prosek)
            cout<<"Brojot "<<a[i]<<" e pogolem od prosekot"<<endl;
        else if(a[i]==prosek)
            cout<<"Brojot "<<a[i]<<" e ednakov na prosekot"<<endl;
    }
    return 0;
}