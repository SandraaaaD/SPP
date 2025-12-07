#include <iostream>
using namespace std;
int main()
{
    char c;
    cout<<"Vnesi golema bukva"<<endl;
    cin>>c;
    cout<<"Mala e: "<<char(c+('a'-'A'))<<endl;
    return 0;
}
