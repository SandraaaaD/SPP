#include <iostream>
using namespace std;
int main()
{
    int a[100][100],i,j,redici,koloni,brojac_shtosni;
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
        brojac_shtosni=0;
        for(j=0;j<koloni;j++)
        {
            if(a[i][j]%2==0)
            {
                if((i+j)%2==0)
                    brojac_shtosni++;
            }
            if(a[i][j]%2!=0)
            {
                if((i+j)%2!=0)
                    brojac_shtosni++;
            }
        }
        cout<<i<<":"<<brojac_shtosni<<endl;
    }
    return 0;
}

