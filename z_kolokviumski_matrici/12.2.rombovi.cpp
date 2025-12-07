#include <iostream>
using namespace std;
int main()
{
    int a[100][100],i,j,redici,koloni,brojac_r=0;
    cin>>redici>>koloni;
    for(i=0;i<redici;i++)
    {
        for(j=0;j<koloni;j++)
        {
            cin>>a[i][j];
        }
    }

    for(i=1;i<redici-1;i++)
    {
        for(j=1;j<koloni-1;j++)
        {
            if(a[i-1][j] == a[i+1][j] && a[i+1][j] == a[i][j-1] && a[i+1][j] == a[i][j+1])
                brojac_r++;
        }
    }
    cout<<brojac_r;
    return 0;
}
