#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;
int main()
{
    int i,j,redici,koloni;
    float a[100][100],b[100][100],min,max;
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
            if(a[i][j]>max)
                max=a[i][j];
            else if(a[i][j]<min)
                min=a[i][j];
        }
        for(i=0;i<redici;i++)
        {
            a[i][j]=(a[i][j]-min)/(max-min);
        }
    }
    for(i=0;i<redici;i++)
    {
        for(j=0;j<koloni;j++)
        {
            cout<<fixed<<setprecision(2)<<a[i][j]<<" ";
        }
        cout<<endl;
    }
    return 0;
}
