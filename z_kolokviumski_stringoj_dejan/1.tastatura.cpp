/*#include <iostream>
#include <cstring>
using namespace std;
int main()
{
    char red1[7]={'a','s','d','f','g','h','j'};
    char red2[7]={'z','x','c','v','b','n','m'};
    char a[101];
    cin.getline(a,101);
    for(int i=0;i< strlen(a);i++)
    {
        if(a[0]=='#')
            break;
        for(int j=0;j<7;j++)
        {
            if(a[i]==red2[j])
            {
                a[i]=red1[j];
            }
        }
    }
    cout<<a;
    return 0;
}*/
#include <iostream>
#include <cstring>
using namespace std;
int main()
{
    char red1[7]={'a','s','d','f','g','h','j'};
    char red2[7]={'z','x','c','v','b','n','m'};
    char a[101];
    cin.getline(a,101);
    for(int i=0;i< strlen(a);i++)
    {
        if(a[0]=='#')
            break;
        bool golema= false;
        if(isupper(a[i]))
        {
            golema= true;
            a[i]= tolower(a[i]);
        }
        for(int j=0;j<7;j++)
        {
            if(a[i]==red2[j])
            {
                a[i]=red1[j];
            }
        }
        if(golema)
            a[i]= toupper(a[i]);
    }
    cout<<a;
    return 0;
}