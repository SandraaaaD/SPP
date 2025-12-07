#include <iostream>
using namespace std;
int main()
{
    int z,a,b,zbir;
    float brojac=0.0,brojac100=0.0;
    cin>>z;
    while(1)
    {
        cin>>a>>b;
        if(a==0 && b==0)
            break;
        zbir=a+b;
        if(zbir==z)
            brojac100++;
        brojac++;
    }
    cout<<brojac100<<endl;
    cout<<(brojac100/brojac)*100<<"%";
    return 0;
}
