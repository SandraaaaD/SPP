#include <iostream>
#include <cmath>
using namespace std;
int main()
{
    int a[100][100],i,j,redici,koloni,niza[100],brojac_el,suma_el,najblizok_el;
    float ar_sred,max_razlika;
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
        suma_el=0;
        brojac_el=0;
        for(j=0;j<koloni;j++)
        {
            suma_el+=a[i][j];
            brojac_el++;
        }
        ar_sred=float(suma_el)/brojac_el;
        max_razlika= abs(ar_sred-a[i][0]);
        najblizok_el=a[i][0];
        for(j=0;j<koloni;j++)
        {
            if(abs(ar_sred-a[i][j])>max_razlika)
            {
                max_razlika= abs(ar_sred-a[i][j]);
                najblizok_el=a[i][j];
            }
        }
        niza[i]=najblizok_el;
    }

    for(i=0;i<redici;i++)
        cout<<niza[i]<<" ";
    return 0;
}

