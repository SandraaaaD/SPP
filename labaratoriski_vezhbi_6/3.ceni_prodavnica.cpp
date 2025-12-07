#include <iostream>
using namespace std;
int main()
{
    int i,a[100],golemina,suma=0,brojac=0;
    float prosek;
    cin>>golemina;
    for(i=0;i<golemina;i++)
    {
        cin>>a[i];
        suma+=a[i];
        brojac++;
    }
    prosek=(float)suma/brojac;
    for(i=0;i<golemina;i++)
    {
        if(a[i]<prosek)
            a[i]=0;
        else if(a[i]>prosek)
            a[i]=1;
    }
    for(i=0;i<golemina;i++)
        cout<<a[i]<<" ";
    cout<<endl;
    cout<<prosek;  // nemora, jas da vidam sakam
    return 0;
}