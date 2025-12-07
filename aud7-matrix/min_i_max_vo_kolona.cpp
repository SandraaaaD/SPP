#include <iostream>
#include <cstdio>
using namespace std;
int main()
{
    int a[100][100],i,j,redici,koloni,min,max;
    double ravenka;
    cin>>redici>>koloni;
    for(i=0;i<redici;i++)
    {
        for(j=0;j<koloni;j++)
        {
            cin>>a[i][j];
        }
    }

    for(j=0;j<koloni;j++)
    {
        min=a[0][j];
        max=a[0][j];
        for(i=0;i<redici;i++)
        {
            if(a[i][j]<min)
                min=a[i][j];
            else if(a[i][j]>max)
                max=a[i][j];
        }
        cout<<"Kolona "<<j+1<<": min="<<min<<", max="<<max<<endl;

        for(i=0;i<redici;i++)
        {
            ravenka=static_cast<double>((a[i][j]-min))/(max-min);
            a[i][j]=ravenka;
        }
    }

    for(i=0;i<redici;i++)
    {
        for(j=0;j<koloni;j++)
        {
            printf("%.2f ",static_cast<double>(a[i][j]));
        }
        cout<<endl;
    }

    return 0;
}

