#include <iostream>
using namespace std;
int main()
{
    int x;
    cout<<"Vnesete poveke cifren broj"<<endl;
    cin>>x;
    cout<<"Cetvrta cifra odnazad e "<<(x/1000)%10<<endl;
    return 0;
}