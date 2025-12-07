#include <iostream>
using namespace std;
int main()
{
    int a[100][100],i,j,redovi,koloni,min,max;
    cin>>redovi>>koloni;

    for(i=0;i<redovi;i++)
    {
        for(j=0;j<koloni;j++)
        {
            cin>>a[i][j];
        }
    }

    for(i=0;i<redovi;i++)
    {
        j=0;
        min=a[i][0];
        max=a[i][0];
        if(a[i][j]%2==0)
        {
          for(j=1;j<koloni;j++)
          {
              if(a[i][j]>max)
                  max=a[i][j];
          }
          a[i][0]=max;
            for(j=1;j<koloni;j++)
            {
                if(a[i][j]==max)
                    a[i][j]=0;
            }
        }
        else
        {
            for(j=1;j<koloni;j++)
            {
                if(a[i][j]<min)
                    min=a[i][j];
            }
            a[i][0]=min;
            for(j=1;j<koloni;j++)
            {
                if(a[i][j]==min)
                    a[i][j]=0;
            }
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
