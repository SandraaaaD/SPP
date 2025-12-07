/*#include <iostream>
using namespace std;
int main()
{
    int i,j,redici,koloni,igrac_i,igrac_j,topka_i,topka_j,gol1_i,gol1_j,gol2_i,gol2_j,pomestuvanje_i,pomestuvanje_j;
    char a[100][100];
    cin>>redici>>koloni;
    cin>>igrac_i>>igrac_j;
    cin>>topka_i>>topka_j;
    cin>>gol1_i>>gol1_j>>gol2_i>>gol2_j;
    cin>>pomestuvanje_i>>pomestuvanje_j;
    for(i=0;i<redici;i++)
    {
        for(j=0;j<koloni;j++)
        {
            if(i==igrac_i && j==igrac_j)
                a[i][j]='i';
            else if(i==topka_i && j==topka_j)
                a[i][j]='o';
            else if(i==gol1_i && j==gol1_j)
                a[i][j]=']';
            else if(i==gol2_i && j==gol2_j)
                a[i][j]=']';
            else
                a[i][j]='-';
        }
    }

    for(i=0;i<redici;i++)
    {
        for(j=0;j<koloni;j++)
        {
            cout<<a[i][j]<<" ";
        }
        cout<<endl;
    }

    topka_i+=pomestuvanje_i;
    topka_j+=pomestuvanje_j;
    if(topka_i == gol1_i && topka_j ==gol1_j || topka_i==gol2_i && topka_j==gol2_j)
    {
        cout<<"GOAL!";
        return 0;
    }
    else if(topka_i<0 || topka_i>=redici || topka_j<0 || topka_j>=koloni)
    {
        cout<<"OUT";
        return 0;
    }
    else
        cout<<"Novata pozicija na topkata e ("<<topka_i<<","<<topka_j<<")";
    return 0;
}

*/
#include <iostream>
using namespace std;
int main()
{
    int i,j,redici,koloni,igrac_i,igrac_j,topka_i,topka_j,gol1_i,gol1_j,gol2_i,gol2_j,pomestuvanje_i,pomestuvanje_j;
    char a[100][100];
    cin>>redici>>koloni;
    cin>>igrac_i>>igrac_j;
    cin>>topka_i>>topka_j;
    cin>>gol1_i>>gol1_j>>gol2_i>>gol2_j;
    cin>>pomestuvanje_i>>pomestuvanje_j;
    for(i=0;i<redici;i++)
    {
        for(j=0;j<koloni;j++)
        {
            if(i==igrac_i && j==igrac_j)
                a[i][j]='i';
            else if(i==topka_i && j==topka_j)
                a[i][j]='o';
            else if(i==gol1_i && j==gol1_j)
                a[i][j]=']';
            else if(i==gol2_i && j==gol2_j)
                a[i][j]=']';
            else
                a[i][j]='-';
        }
    }

    for(i=0;i<redici;i++)
    {
        for(j=0;j<koloni;j++)
        {
            cout<<a[i][j]<<" ";
        }
        cout<<endl;
    }

    int temp_topka_i=topka_i,temp_topka_j=topka_j;

    temp_topka_i+=pomestuvanje_i;
    temp_topka_j+=pomestuvanje_j;
    if(temp_topka_i == gol1_i && temp_topka_j ==gol1_j || temp_topka_i==gol2_i && temp_topka_j==gol2_j)
    {
        cout<<"GOAL!";
        return 0;
    }
    else if(temp_topka_i<0 || temp_topka_i>=redici || temp_topka_j<0 || temp_topka_j>=koloni)
    {
        cout<<"OUT";
        return 0;
    }
    else
    {
        cout<<"Novata pozicija na topkata e ("<<temp_topka_i<<","<<temp_topka_j<<")"<<endl;
        for(i=0;i<redici;i++)
        {
            for(j=0;j<koloni;j++)
            {
                if(i==topka_i && j==topka_j)
                    a[i][j]='-';
                else if(i==temp_topka_i && j==temp_topka_j)
                    a[i][j]='o';
            }
        }
        for(i=0;i<redici;i++)
        {
            for(j=0;j<koloni;j++)
            {
                cout<<a[i][j]<<" ";
            }
            cout<<endl;
        }
    }
    return 0;
}