#include <iostream>
using namespace std;
int main()
{
    int a[100][100],i,j,redovi,koloni,pati;
    cin>>redovi>>koloni;
    for(i=0;i<redovi;i++)
    {
        for(j=0;j<koloni;j++)
        {
            cin>>a[i][j];
        }
    }

    int temp=a[0][koloni-1]; //prv red
    for(j=koloni-1;j>0;j--)
        a[0][j]=a[0][j-1];

    int temp2=a[redovi-1][koloni-1];   //posl kolona
    for(i=redovi-1;i>0;i--) //!!
        a[i][koloni-1]=a[i-1][koloni-1];
    a[1][koloni-1]=temp;


    int temp3=a[redovi-1][0]; //posl red
    for(j=0;j<koloni-1;j++)
        a[redovi-1][j]=a[redovi-1][j+1];
    a[redovi-1][koloni-2]=temp2;

    for(i=0;i<koloni-2;i++) //prva kolona
        a[i][0]=a[i+1][0];
    a[redovi-2][0]=temp3;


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

