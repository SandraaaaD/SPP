#include <iostream>
using namespace std;
int main()
{
    int i,a[100],golemina,suma=0,brojac=0;
    float procent;
    cin>>golemina;
    for(i=0;i<golemina;i++)
        cin>>a[i];
    for(i=0;i<golemina;i++)
    {
        if(a[i]>0)
        {
            cout<<a[i]<<" ";
            suma+=a[i];
            brojac++;
        }
    }
    procent=(float)brojac/golemina*100;
    cout<<endl;
    cout<<suma<<endl;
    cout<<procent<<"%";
    return 0;
}