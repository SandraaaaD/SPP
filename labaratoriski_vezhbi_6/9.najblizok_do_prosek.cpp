#include <iostream>
#include <cmath>
using namespace std;
int main()
{
    int i,a[100],golemina,razlika,min_razlika=10000,najblizok;
    float prosek,suma=0;
    cin>>golemina;
    for(i=0;i<golemina;i++)
    {
        cin>>a[i];
        suma+=a[i];
    }
    prosek=(float)suma/golemina;
    for(i=0;i<golemina;i++)
    {
        razlika= abs(a[i]-prosek);
        if(razlika<min_razlika)
        {
            min_razlika=razlika;
            najblizok=a[i];
        }
    }
    cout<<najblizok;
    return 0;
}
