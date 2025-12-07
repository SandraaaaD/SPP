#include <iostream>
using namespace std;
int main()
{
    int a[100][100],i,j,golemina,suma,k=0,b[100];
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
        suma=0;
        for(j=0;j<golemina;j++)
            suma+=a[i][j];
        b[k]=suma;
        k++;
    }

    cout<<endl;
    for(int c=0;c<golemina;c++)
        cout<<b[c]<<" ";

    int brojac=0;
    for(int c=0;c<golemina-1;c++)
    {
        if(b[c]!=b[c+1])
            brojac++;
    }

    if(brojac==0)
        cout<<"da";
    else
        cout<<"ne";
    return 0;
}
