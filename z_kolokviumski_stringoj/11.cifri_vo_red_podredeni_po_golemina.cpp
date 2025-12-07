/*#include <iostream>
#include <cstring>
#include <cctype>
using namespace std;
int main()
{
    char a[101];
    cin.getline(a,101);
    int niza[100],j=0;
    int brojac_cifri=0;
    for(int i=0;i< strlen(a);i++)
    {
        if(isdigit(a[i]))
        {
            brojac_cifri++;
            niza[j]=a[i]-'0';
            j++;
        }
    }
    cout<<brojac_cifri<<endl;
    for(int i=0;i<j;i++)
        cout<<niza[i]<<" ";
    return 0;
}

                             tochna
#include <iostream>
#include <cstring>
#include <cctype>
using namespace std;
int main()
{
    char a[101];
    cin.getline(a,101);
    int niza[100],j=0;
    int brojac_cifri=0;
    for(int i=0;i< strlen(a);i++)
    {
        if(isdigit(a[i]))
        {
            brojac_cifri++;
            niza[j]=a[i]-'0';
            j++;
        }
    }
    cout<<brojac_cifri<<":";

    int indeks_min;
    for(int k=0;k<j;k++)
    {
        int min=1000;
        for(int i=0;i<j;i++)
        {
            if(niza[i]<=min)
            {
                min=niza[i];
                indeks_min=i;
            }

        }
        cout<<min;
        niza[indeks_min]=10000;
    }
    return 0;
}
 */
#include <iostream>
#include <cstring>
#include <cctype>
using namespace std;
int main()
{
    char a[101];
    while(cin.getline(a,101))
    {
        if(a[0]=='#')
            break;
        int niza[100],j=0;
        int brojac_cifri=0;
        for(int i=0;i< strlen(a);i++)
        {
            if(isdigit(a[i]))
            {
                brojac_cifri++;
                niza[j]=a[i]-'0';
                j++;
            }
        }
        cout<<brojac_cifri<<":";

        int indeks_min;
        for(int k=0;k<j;k++)
        {
            int min=1000;
            for(int i=0;i<j;i++)
            {
                if(niza[i]<=min)
                {
                    min=niza[i];
                    indeks_min=i;
                }

            }
            cout<<min;
            niza[indeks_min]=10000;
        }
        cout<<endl;
    }
    return 0;
}