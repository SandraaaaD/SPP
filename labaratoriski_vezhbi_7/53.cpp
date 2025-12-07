#include <iostream>
using namespace std;
int main()
{
    int a[100][100],i,j,redici,koloni,min,max;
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
        min=a[i][0];
        max=a[i][0];
        for(j=0;j<koloni;j++)
        {
            if(a[i][j]<min)
                min=a[i][j];
            else if(a[i][j]>max)
                max=a[i][j];
        }

        for(j=0;j<koloni;j++)
        {
            if(a[i][j]==min) //prvo ova za da vlezi vo 0 ako se site isti
                a[i][j]=0;
            else if(a[i][j]==max)
                a[i][j]=1;
        }
    }

    for(i=0;i<redici;i++)
    {
        for(j=0;j<koloni;j++)
        {
            cout<<a[i][j]<<" ";
        }
        cout<<endl;
    }
    return 0;
}