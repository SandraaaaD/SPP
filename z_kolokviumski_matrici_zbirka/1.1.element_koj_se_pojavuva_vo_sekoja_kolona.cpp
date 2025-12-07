#include <iostream>
using namespace std;
int main()
{
    int a[100][100],niza[100],i,j,redovi,koloni,r;
    bool t;
    cin>>redovi>>koloni;
    for(i=0;i<redovi;i++)
    {
        for(j=0;j<koloni;j++)
        {
            cin>>a[i][j];
        }
    }

    int o=0;
    for(r=0;r<redovi;r++)
    {
        for(j=0;j<koloni;j++)
        {
            t= false;
            for(i=0;i<redovi;i++)
            {
                if(a[r][0]==a[i][j])
                {
                    t= true;
                    break;
                }
            }
            if(!t)
                break;
        }
        bool kraj=true;
        if(t)
        {
            for(int m=0;m<o;m++)
            {
                if(a[r][0]==niza[m])
                {
                    kraj= false;
                    break;
                }
            }
            if(kraj)
                cout<<a[r][0]<<" ";
        }
        niza[o]=a[r][0];
        o++;
    }
}

