/*#include <iostream>
using namespace std;
int main()
{
    int a[100][100],i,j,redovi,koloni,posledena_kolona[10],pati;
    cin>>redovi>>koloni;
    for(i=0;i<redovi;i++)
    {
        for(j=0;j<koloni;j++)
        {
            cin>>a[i][j];
        }
    }



    for(j=0;j<redovi;j++)
        posledena_kolona[j]=a[j][koloni-1];

    for(i=0;i<koloni;i++)
    {
        for(j=redovi-1;j>0;j--)
        {
            a[j][i]=a[j-1][i];
        }
    }

    for(j=0;j<redovi;j++)
        a[j][0]=posledena_kolona[j];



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
*/

#include <iostream>
using namespace std;
int main()
{
    int a[100][100],i,j,redovi,koloni,posledena_kolona[10];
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
        posledena_kolona[i]=a[i][koloni-1];
    }

    for(j=koloni-1;j>0;j--)
    {
        for(i=0;i<redovi;i++)
        {
            a[i][j]=a[i][j-1];
        }
    }


    for(i=0;i<redovi;i++)
    {
        a[i][0]=posledena_kolona[i];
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
