#include <iostream>
using namespace std;
int main()
{
    float broj;
    cout<<"Vnesi broj"<<endl;
    cin>>broj;
    if(broj>0)
        cout<<"Brojot e pozitiven";
    else if(broj<0)
        cout<<"Brojot e negativen";
    else
        cout<<"Brojot e 0";
    return 0;
}
