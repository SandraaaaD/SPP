/*#include <iostream>
#include <cstring>
#include <cctype>
using namespace std;
int palindrom(char a[],int start,int end)
{
    if(start>=end)
        return 1;
    else
    {
        if(a[start]!=a[end])
            return 0;
        else
            return palindrom(a,start+1,end-1);
    }
}
int main()
{
    int n;
    cin>>n;
    int max_dolzhina=0;
    char max_niza[81];
    int brojac_spec;
    bool postoj= false;
    for(int k=0;k<n;k++)
    {
        char a[81];
        cin.getline(a,81);
        brojac_spec=0;
        for(int i=0;i< strlen(a);i++)
        {
            if(!isdigit(a[i]) && !isalpha(a[i]))
            {
                brojac_spec++;
            }
        }
        if(brojac_spec>0)
        {
            for(int i=0;i< strlen(a);i++)
            {
                if(strlen(a)>max_dolzhina)
                {
                    if(palindrom(a,0, strlen(a)-1)==1)
                    {
                        max_dolzhina= strlen(a);
                        strcpy(max_niza,a);
                        postoj=true;
                    }
                }
            }
        }
    }
    if(postoj)
        cout<<max_niza;
    else
        cout<<"Nema!";
    return 0;
}
 */
#include <iostream>
#include <cstring>
#include <cctype>
using namespace std;
int palindrom(char a[],int start,int end)
{
    if(start>=end)
        return 1;
    else
    {
        if(a[start]!=a[end])
            return 0;
        else
            return palindrom(a,start+1,end-1);
    }
}
int main()
{
    int n;
    cin>>n;
    int max_dolzhina=0;
    char max_niza[81];
    int brojac_spec;
    bool postoj= false;
    for(int k=0;k<n;k++)
    {
        char a[81];
        cin.getline(a,81);
        brojac_spec=0;
        for(int i=0;i< strlen(a);i++)
        {
            if(!isdigit(a[i]) && !isalpha(a[i]))
            {
                brojac_spec++;
            }
        }
        if(brojac_spec>0)
        {
            if(strlen(a)>max_dolzhina)
            {
                if(palindrom(a,0, strlen(a)-1)==1)
                {
                    max_dolzhina= strlen(a);
                    strcpy(max_niza,a);
                    postoj=true;
                }
            }
        }
    }
    if(postoj)
        cout<<max_niza;
    else
        cout<<"Nema!";
    return 0;
}