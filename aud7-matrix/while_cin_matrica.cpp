#include <iostream>
using namespace std;
int main()
{
    int a[100][100],i,j,k=0,koloni,p=0;
    cin>>koloni;

    for(i=0; ; i++)
    {
        for(j=0;j<koloni;j++)
        {
            if(!(cin>>a[i][j]))
            {
                k++;
                break;
            }
        }
        if(k!=0)
            break;
        p++;
    }


    for(i=0;i<p;i++)
    {
        for(j=0;j<koloni;j++)
            cout<<a[i][j]<<" ";
        cout<<endl;
    }
    return 0;
}
