#include <iostream>
using namespace std;
int main()
{
    int a[100][100],i,j,golemina,suma_nad=0,suma_pod=0;
    cin>>golemina;
    for(i=0;i<golemina;i++)
    {
        for(j=0;j<golemina;j++)
        {
            cin>>a[i][j];
        }
    }

    for(i=0;i<golemina;i++)
    {
        for(j=0;j<golemina;j++)
        {
            if(i+j<golemina-1)
                suma_nad+=a[i][j];
            else if(i+j>golemina-1)
                suma_pod+=a[i][j];
        }
    }

    if(suma_nad>suma_pod)
}