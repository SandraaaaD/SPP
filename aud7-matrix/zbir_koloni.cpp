/*#include <iostream>
using namespace std;
int main()
{
    int a[100][100],i,j,golemina,suma,k=0,b[100];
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
        suma=0;
        for(j=0;j<golemina;j++)
            suma+=a[j][i];
        b[k]=suma;
        k++;
    }

    cout<<endl;
    for(int c=0;c<golemina;c++)
        cout<<b[c]<<" ";

    int brojac=0;
    for(int c=0;c<golemina-1;c++)
    {
        if(b[c]!=b[c+1])
            brojac++;
    }

    if(brojac==0)
        cout<<"da";
    else
        cout<<"ne";
    return 0;
}


//so redici koloni
#include <iostream>
using namespace std;
int main()
{
    int a[100][100],i,j,redici,koloni,zbir[100];
    cin>>redici>>koloni;
    for(i=0;i<redici;i++)
    {
        for(j=0;j<koloni;j++)
        {
            cin>>a[i][j];
        }
    }

    for(i=0;i<koloni;i++)
    {
        for(j=0;j<redici;j++)
            zbir[i]+=a[j][i];
    }

    cout<<endl;
    for(int c=0;c<koloni;c++)
        cout<<zbir[c]<<" ";
}


//i so edna golemina isto
#include <iostream>
using namespace std;
int main()
{
    int a[100][100],i,j,golemina,suma,k=0,zbir[100];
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
            zbir[i]+=a[j][i];
    }

    cout<<endl;
    for(int c=0;c<golemina;c++)
        cout<<zbir[c]<<" ";
    return 0;
}

//bez niza samo cout pod sekoe isto
#include <iostream>
using namespace std;
int main()
{
    int a[100][100],i,j,redici,koloni,zbir;
    cin>>redici>>koloni;
    for(i=0;i<redici;i++)
    {
        for(j=0;j<koloni;j++)
        {
            cin>>a[i][j];
        }
    }

    for(i=0;i<koloni;i++)
    {
        zbir=0;
        for(j=0;j<redici;j++)
            zbir+=a[j][i];
        cout<<"Zbirot na kolonata "<<i+1<<" e:"<<zbir<<endl;
    }
    return 0;
}

                          tochna bez niza

#include <iostream>
using namespace std;
int main()
{
    int a[100][100],i,j,redici,koloni,zbir_kolona;
    cin>>redici>>koloni;
    for(i=0;i<redici;i++)
    {
        for(j=0;j<koloni;j++)
        {
            cin>>a[i][j];
        }
    }

    for(j=0;j<koloni;j++)
    {
        zbir_kolona=0;
        for(i=0;i<redici;i++)
        {
            zbir_kolona+=a[i][j];
        }
        cout<<zbir_kolona<<" ";
    }
    return 0;
}

*/
#include <iostream>
using namespace std;
int main()
{
    int a[100][100],i,j,redici,koloni,zbir[100];
    cin>>redici>>koloni;
    for(i=0;i<redici;i++)
    {
        for(j=0;j<koloni;j++)
        {
            cin>>a[i][j];
        }
    }

    for(j=0;j<koloni;j++)
    {
        for(i=0;i<redici;i++)
        {
            zbir[j]+=a[i][j];
        }
    }

    for(j=0;j<koloni;j++)
        cout<<zbir[j]<<" ";
    return 0;
}


