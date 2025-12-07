#include <iostream>
#include <cmath>
using namespace std;
int main()
{
    int a[100][100],i,j,redici,koloni,suma_levo,suma_desno,razlika;
    cin>>redici>>koloni;
    for(i=0;i<redici;i++)
    {
        for(j=0;j<koloni;j++)
        {
            cin>>a[i][j];
        }
    }

    for(i=0;i<redici;i++)
    {
        if(koloni%2==0)
        {
            suma_levo=0;
            suma_desno=0;
            for(j=0;j<koloni/2;j++)
                suma_levo+=a[i][j];
            for(j=koloni/2;j<koloni;j++)
                suma_desno+=a[i][j];
            razlika= abs(suma_desno-suma_levo);
            a[i][koloni/2]=razlika;
            a[i][koloni/2-1]=razlika;
        }
        else
        {
            suma_levo=0;
            suma_desno=0;
            for(j=0;j<=koloni/2;j++)
                suma_levo+=a[i][j];
            for(j=koloni/2;j<koloni;j++)
                suma_desno+=a[i][j];
            razlika= abs(suma_desno-suma_levo);
            a[i][koloni/2]=razlika;
        }
    }
    for(i=0;i<redici;i++)
    {
        for(j=0;j<koloni;j++)
        {
            cout<<a[i][j]<<" ";
        }
        cout<<endl;
    }
    return 0;
}
