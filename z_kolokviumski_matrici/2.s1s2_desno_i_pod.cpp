#include <iostream>
using namespace std;
int main()
{
    int a[100][100],i,j,redovi,koloni,s1,s2,k,r;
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
        for(j=0;j<koloni;j++)
        {
            s1=0;
            for(k=j;k<koloni;k++)
                s1+=a[i][k];
            s2=0;
            for(r=i;r<redovi;r++)
                s2+=a[r][j];
            if(s1>s2)
                a[i][j]=s1;
            else
                a[i][j]=s2;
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

