#include <iostream>
using namespace std;
int main()
{
    int a[100][100],i,j,redovi,koloni,k;
    bool t;
    cin>>redovi>>koloni;
    for(i=0;i<redovi;i++)
    {
        for(j=0;j<koloni;j++)
        {
            cin>>a[i][j];
        }
    }

    for(k=0;k<koloni;k++)
    {
        for(i=1;i<redovi;i++)
        {
            t=false;
            for(j=0;j<koloni;j++)
            {
                if(a[0][k]==a[i][j])
                {
                    t=true;
                    break;
                }
            }
            if(!t)
                break;
        }
        if(t)
            cout<<a[0][k]<<" ";
    }
    return 0;
}