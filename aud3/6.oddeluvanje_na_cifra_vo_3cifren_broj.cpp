#include <iostream>
using namespace std;
int main()
{
    int x;
    cout<<"Vnesete tricifren broj"<<endl;
    cin>>x;
    cout<<"Najznacajna cifra vo brojot e: "<<x/100<<endl;
    cout<<"Najmalkuznacajna cifra vo brojot e: "<<x%10<<endl;
    cout<<"Sredna cifra vo brojot e: "<<(x/10)%10<<endl;
    return 0;
}
