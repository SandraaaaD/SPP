/*#include <iostream>
#include <cstring>
using namespace std;
int main()
{
    char red4[9]={'a','s','d','f','g','h','j','k','l'};
    char a[101];
    cin.getline(a,101);
    for(int i=0;i< strlen(a);i++)
    {
        if(a[0]=='#')
            break;
        int brojac=0;
        for(int j=0;j<9;j++)
        {
            if(a[i]==red4[j])
            {
                brojac++;
                break;
            }
        }
        if
    }
    cout<<a;
    return 0;
}
*/
#include <iostream>
#include <cstring>
using namespace std;
int main()
{
    char red4[9]={'a','s','d','f','g','h','j','k','l'};
    char a[101],max_zbor[100],zbor[100];
    int brojac_bukvi,brojac_n,pocetok,max=0;
    cin.getline(a,101);
    for(int i=0;i< strlen(a);i++)
    {
        if(a[0]=='#')
            break;
        pocetok=0;
        for(i=0;i< strlen(a);i++)
        {
            brojac_bukvi=0;
            brojac_n=0;
            if(!isalpha(a[i]) && !isdigit(a[i]))
            {
                int b=0;
                for(int j=pocetok;j<i;j++)
                {
                    brojac_bukvi++;
                    for(int p=0;p<9;p++)
                        if(a[j]==red4[p])
                            brojac_n++;
                    zbor[b]=a[j];
                    b++;
                }
                if(brojac_bukvi>max && brojac_n==0)
                {
                    strcpy(max_zbor,zbor);
                }
                pocetok=i+1;
            }
        }
    }
    cout<<max_zbor;
    return 0;
}