/*#include <iostream>
using namespace std;
int main()
{
    int a[100][100],i,j,golemina,zbir_redovi[100],zbir_koloni[100];
    cin>>golemina;
    for(i=0;i<golemina;i++)
    {
        for(j=0;j<golemina;j++)
        {
            cin>>a[i][j];
        }
    }

    for(i=0;i<golemina;i++)
    {
        for(j=0;j<golemina;j++)
            zbir_redovi[i]+=a[i][j];
    }

    cout<<endl;
    for(int c=0;c<golemina;c++)
        cout<<zbir_redovi[c]<<" ";
    cout<<endl;

    int brojac=0;
    for(int c=0;c<golemina-1;c++)
    {
        if(zbir_redovi[c]!=zbir_redovi[c+1])
            brojac++;
    }

    if(brojac==0)
    {
        for(i=0;i<golemina;i++)
        {
            for(j=0;j<golemina;j++)
                zbir_koloni[i]+=a[j][i];
        }

        for(int u=0;u<golemina;u++)
            cout<<zbir_koloni[u]<<" ";
        cout<<endl;

        int brojac2=0;
        for(int o=0;o<golemina;o++)
        {
            if(zbir_redovi[o]!=zbir_koloni[o])
                brojac2++;
        }

        if(brojac2==0)
            cout<<"da";
        else
            cout<<"ne";
    }
    else
        cout<<"ne";

    return 0;
}
*/
#include <iostream>
using namespace std;
int main()
{
    int a[100][100],i,j,golemina,zbir_redovi[100],zbir_koloni[100],brojac2;
    cin>>golemina;
    for(i=0;i<golemina;i++)
    {
        for(j=0;j<golemina;j++)
        {
            cin>>a[i][j];
        }
    }

    for(i=0;i<golemina;i++)
    {
        for(j=0;j<golemina;j++)
        {
            zbir_redovi[i]+=a[i][j];
        }
    }
    int brojac=0;
    for(int k=0;k<golemina-1;k++)
    {
        if(zbir_redovi[k]!=zbir_redovi[k+1])
        {
            brojac++;
            break;
        }
    }
    if(brojac!=0)
        cout<<"False";
    else
    {
        for(j=0;j<golemina;j++)
        {
            for(i=0;i<golemina;i++)
            {
                zbir_koloni[j]+=a[i][j];
            }
        }
        brojac2=0;
        for(int k=0;k<golemina-1;k++)
        {
            if(zbir_koloni[k]!=zbir_koloni[k+1])
            {
                brojac2++;
                break;
            }
        }
        if(brojac2!=0)
            cout<<"False";
        else
        {
            cout<<"True"<<endl;
            for(i=0;i<golemina;i++)
            {
                for(j=0;j<golemina;j++)
                {
                    if(i==j || i+j==golemina-1)
                        a[i][j]=zbir_koloni[0];
                }
            }
            for(i=0;i<golemina;i++)
            {
                for(j=0;j<golemina;j++)
                {
                    cout<<a[i][j]<<" ";
                }
                cout<<endl;
            }
        }

    }
    return 0;
}
