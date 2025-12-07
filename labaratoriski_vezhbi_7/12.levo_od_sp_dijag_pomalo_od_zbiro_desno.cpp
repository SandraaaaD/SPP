#include <iostream>
using namespace std;
int main()
{
    int a[100][100],i,j,golemina,b,brojac_el,suma;
    float ar;
    cin>>golemina;
    for(i=0;i<golemina;i++)
    {
        for(j=0;j<golemina;j++)
        {
            cin>>a[i][j];
        }
    }

    for(i=1;i<golemina;i++)
    {
        suma=0;
        brojac_el=0;
        for(j=0;j<golemina;j++)
        {
            if(i+j==golemina-1)
            {
                for(b=0;b<j;b++)
                {
                    suma+=a[i][b];
                    brojac_el++;
                }
                ar=float(suma)/brojac_el;
                for(b=j+1;b<golemina;b++)
                {
                    if(a[i][b]<ar)
                        a[i][b]=-1;
                }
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
