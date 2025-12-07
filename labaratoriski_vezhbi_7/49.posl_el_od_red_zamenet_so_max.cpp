#include <iostream>
using namespace std;
int main()
{
    int a[100][100],i,j,redovi,koloni,max,suma=0,br_el=0;
    double ar;
    cin>>redovi>>koloni;
    for(i=0;i<redovi;i++)
    {
        for(j=0;j<koloni;j++)
        {
            cin>>a[i][j];
        }
    }

    for(i=0;i<redovi;i++)
    {
        max=a[i][0];
        for(j=0;j<koloni;j++)
        {
            if(a[i][j]>max)
                max=a[i][j];
        }

        a[i][koloni-1]=max;
    }

    for(i=0;i<redovi;i++)
    {
        for(j=0;j<koloni;j++)
        {
            suma+=a[i][j];
            br_el++;
        }
    }
    ar=double(suma)/br_el; //        /(redovi*koloni)

    for(i=0;i<redovi;i++)
    {
        for(j=0;j<koloni;j++)
        {
            cout<<a[i][j]<<" ";
        }
        cout<<endl;
    }

    cout<<ar;
    return 0;
}

