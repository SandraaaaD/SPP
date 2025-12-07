#include <iostream>
#include <cstring>
using namespace std;
void chistenje(char a[])
{
    char aC[101];
    int j=0;
    for(int i=0;i< strlen(a);i++)
    {
        if(isalpha(a[i]))
        {
            aC[j]=tolower(a[i]);
            j++;
        }
    }
    aC[j]='\0';
    strcpy(a,aC);
}

int palindrom3(char a[],int i,int len,int lenght)
{
    if(i==lenght/2)
        return 1;
    else
    {
        if(a[i]!=a[len])
            return 0;
        else
            return palindrom3(a,i+1,len-1,lenght);
    }
}

int main()
{
    char a[101];
    cin.getline(a,101);

    chistenje(a);
    cout<<a;
    cout<<endl;
    if(palindrom3(chistenje(a), 0,strlen(a)-1, strlen(a))==1)


    cout<<palindrom3(a,0, strlen(a)-1,strlen(a));
    return 0;
}
