/*#include <iostream>
using namespace std;
int main()
{
    int a[100][100],i,j,redovi,koloni,brojac=0;
    cin>>redovi>>koloni;
    for(i=0;i<redovi;i++)
    {
        for(j=0;j<koloni;j++)
        {
            cin>>a[i][j];
        }
    }

    for(i=1;i<redovi-1;i++) // oti nejkeshe vaka ko sho vlegvav jas
    {
        for(j=1;j<koloni-1;j++)
        {
            if(a[i][j]==a[i][j+1] && a[i][j]==a[i][j-1])
            {
                for(i=1;i<koloni-1;i++)
                {
                    for(j=1;j<redovi-1;j++)
                    {
                        if(a[j][i]==a[j+1][i] && a[j][i]==a[j-1][i])
                            brojac++;
                    }
                }
            }
        }
    }
    cout<<brojac;
    return 0;
}
                 t
#include <iostream>
using namespace std;
int main()
{
    int a[100][100],i,j,redovi,koloni,brojac=0;
    cin>>redovi>>koloni;
    for(i=0;i<redovi;i++)
    {
        for(j=0;j<koloni;j++)
        {
            cin>>a[i][j];
        }
    }

    for(i=1;i<redovi-1;i++)
    {
        for(j=1;j<koloni-1;j++)
        {
            if (a[i][j] == a[i - 1][j] && a[i][j] == a[i + 1][j] &&
                a[i][j] == a[i][j - 1] && a[i][j] == a[i][j + 1])
                brojac++;
        }
    }
    cout<<brojac;
    return 0;
}
 */
#include <iostream>
using namespace std;
int main()
{
    int a[100][100],i,j,redovi,koloni,brojac=0;
    cin>>redovi>>koloni;
    for(i=0;i<redovi;i++)
    {
        for(j=0;j<koloni;j++)
        {
            cin>>a[i][j];
        }
    }

    for(i=1;i<redovi-1;i++)
    {
        for(j=1;j<koloni-1;j++)
        {
            if (a[i][j] == 1 && a[i - 1][j]==1 && a[i + 1][j]==1 &&
                a[i][j - 1]==1 && a[i][j + 1]==1)
                brojac++;
        }
    }
    cout<<brojac;
    return 0;
}