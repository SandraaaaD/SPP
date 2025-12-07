#include <iostream>
using namespace std;
int main()
{
    int a[100][100],i,j,golemina,temp;
    cin>>golemina;
    for(i=0;i<golemina;i++)
    {
        for(j=0;j<golemina;j++)
        {
            cin>>a[i][j];
        }
    }
/*
    for(i=0;i<golemina;i++) //smena na gl dijagonala so sporedna
    {
        for(j=0;j<golemina;j++)
        {
            if(i==j)
                a[i][j]=a[i][golemina-1-i]; //mozhi i bez if samo a[i][i]=...istoto
        }
    }

    for(i=0;i<golemina;i++) //smena na sp dijagonala so glavna
    {
        for(j=0;j<golemina;j++)
        {
            if(i+j==golemina-1)
                a[i][j]=a[i][golemina-1-j];
        }
    }
*/
    for(i=0;i<golemina;i++) //nemozhi kako gore so dvete posebno oti ke se smeni ednata vejke mora temp da ja chuva
    {
        for(j=0;j<golemina;j++)
        {
            if(i==j)
            {
                temp=a[i][j];
                a[i][j]=a[i][golemina-1-j];
                a[i][golemina-1-j]=temp;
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
