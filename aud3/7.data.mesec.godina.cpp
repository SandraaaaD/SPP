#include <iostream>
using namespace std;
int main()
{
    int broj,den,mesec,godina;
    cin>>broj;
    den=broj/1000000;
    mesec=(broj/10000)%100;
    godina=broj%10000;
    cout<<den<<"."<<mesec<<"."<<godina<<endl;
    return 0;
}