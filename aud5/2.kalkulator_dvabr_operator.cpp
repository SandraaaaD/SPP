#include <iostream>
using namespace std;
int main()
{
    int br1,br2,suma;
    char op;
    cin>>br1>>op>>br2;
    switch(op)
    {
        case '+':
            suma=br1+br2;
            break;
        case '-':
            suma=br1-br2;
            break;
        case '*':
            suma=br1*br2;
            break;
        case '/':
            suma=br1/br2;
            break;
        case '%':
            suma=br1%br2;
            break;
        default:
            cout<<"nepoznat operator";
    }
    cout<<br1<<op<<br2<<"="<<suma<<endl;
    return 0;
}
