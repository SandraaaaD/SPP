/*#include <iostream>
using namespace std;
int main()
{
    int a[100][100],i,j,redovi,koloni,zbir[100],max_zbir=0,max_kolona;
    cin>>redovi>>koloni;
    for(i=0;i<redovi;i++)
    {
        for(j=0;j<koloni;j++)
        {
            cin>>a[i][j];
        }
    }

    for(i=0;i<koloni;i++)
    {
        for(j=0;j<redovi;j++)
            zbir[i]+=a[j][i];
    }

    for(int k=0;k<j;k++)
    {
        if(zbir[k]>max_zbir)
        {
            max_zbir=zbir[k];
            max_kolona=k;
        }
    }

    for(int b=0;b<koloni;b++)
        cout<<zbir[b]<<" ";
    cout<<endl;
    cout<<max_zbir<<" "<<max_kolona+1<<endl;

    for(i=0;i<redovi;i++)
    {
        a[i][max_kolona]+=max_zbir; //netreba j ciklus oti max_kolona sedi fiksno
    }

    for(i=0;i<redovi;i++)
    {
        for(j=0;j<koloni;j++)
        {
            cout<<a[i][j]<<" ";
        }
        cout<<endl;
    }
    ret
    */
#include <iostream>
using namespace std;
int main()
{
    int a[100][100],i,j,redovi,koloni,zbir,max_zbir=0,max_kolona=0;
    cin>>redovi>>koloni;
    for(i=0;i<redovi;i++)
    {
        for(j=0;j<koloni;j++)
        {
            cin>>a[i][j];
        }
    }

    for(j=0;j<koloni;j++)
    {
        zbir=0;
        for(i=0;i<redovi;i++)
        {
            zbir+=a[i][j];
        }
        if(zbir>max_zbir)
        {
            max_zbir=zbir;
            max_kolona=j;
        }
    }

    for(i=0;i<redovi;i++)
    {
        a[i][max_kolona]+=max_zbir;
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



