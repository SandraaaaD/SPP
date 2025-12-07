//ako proizvodo na kolonata e pogolem od proizvodo na soodvetnata kolona pri preklop togash da se smenat
#include <iostream>
using namespace std;
int main()
{
    int a[100][100],b[100][100],i,j,redovi,koloni,proizvod1,proizvod2,kolona1[100];
    cin>>redovi>>koloni;
    for(i=0;i<redovi;i++)
    {
        for(j=0;j<koloni;j++)
        {
            cin>>a[i][j];
        }
    }

    for(j=0;j<koloni/2;j++)
    {
        proizvod1=1;
        for(i=0;i<redovi;i++)
        {
            proizvod1*=a[i][j];
        }

        proizvod2=1;
        for(i=0;i<redovi;i++)
        {
            proizvod2*=a[i][koloni-1-j];
        }

        if(proizvod1>proizvod2)
        {
            for(i=0;i<redovi;i++)
                kolona1[i]=a[i][j];

            for(i=0;i<redovi;i++)
                a[i][j]=a[i][koloni-1-j];

            for(i=0;i<redovi;i++)
                a[i][koloni-1-j]=kolona1[i];
        }
    }

    for(i=0;i<redovi;i++)
    {
        for(j=0;j<koloni;j++)
        {
            cout<<a[i][j]<<" ";
        }
        cout<<endl;
    }
    return 0;
}
