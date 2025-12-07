#include <iostream>
using namespace std;
int main()
{
    int a[100][100],i,j,redovi,koloni,kolona,min,max;
    double ravenka;
    cin>>redovi>>koloni>>kolona;

    for(i=0;i<redovi;i++)
    {
        for(j=0;j<koloni;j++)
        {
            cin>>a[i][j];
        }
    }

    min=a[0][kolona];
    max=a[0][kolona];

    for(i=0;i<redovi;i++)
    {
        if(a[i][kolona]>max)
            max=a[i][kolona];
        else if(a[i][kolona]<min)
            min=a[i][kolona];
    }
    cout<<max<<" "<<min;
    cout<<endl;

    for(i=0;i<redovi;i++)
    {
        ravenka=0;
        ravenka=double((a[i][kolona]-min))/(max-min);
        cout<<ravenka<<endl;
    }
    return 0;
}

