#include <iostream>
#include <cmath>
using namespace std;
int main()
{
    int a[100][100],i,j,k,golemina,do_broj,proverka;
    float koren;
    cin>>do_broj;
    for(k=do_broj; ;k++)
    {
        koren= sqrt(k);
        proverka= sqrt(k);
        if(koren==proverka)
        {
            golemina=koren;
            break;
        }
    }

    int pocetok=1;
    for(j=0;j<golemina;j++)
    {
        if(j%2==0)
        {
            for(i=0;i<golemina;i++)
            {
                a[i][j]=pocetok;
                pocetok++;

                if(pocetok>do_broj+1) //nez oti porano zastanva
                    a[i][j]=0;

            }
        }
        else
        {
            for(i=golemina-1;i>=0;i--) //da go fati i prvio red >=
            {
                a[i][j]=pocetok;
                pocetok++;

                if(pocetok>do_broj+1) //nez oti porano zastanva
                    a[i][j]=0;

            }
        }

    }


    for(i=0;i<golemina;i++)
    {
        for(j=0;j<golemina;j++)
        {
            cout<<a[i][j]<<" ";
        }
        cout<<endl;
    }
    return 0;
}
