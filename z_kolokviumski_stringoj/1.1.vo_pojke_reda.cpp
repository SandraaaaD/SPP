#include <iostream>
#include <cstring>
#include <cctype>
using namespace std;

void filter(char a[])
{
    for(int i=0;i< strlen(a);i++)
    {
        if(isalpha(a[i]))
        {
            if(isupper(a[i]))
                a[i]= tolower(a[i]);
        }
    }
}

void pojava(char a[])
{
    filter(a);
    int brojac=0;
    for(int i=0;i< strlen(a);i++)
    {
        if(isalpha(a[i]))
        {
            if(a[i]=='a' || a[i]=='e' || a[i]=='i' || a[i]=='o' || a[i]=='u')
            {
                if(a[i+1]=='a' || a[i+1]=='e' || a[i+1]=='i' || a[i+1]=='o' || a[i+1]=='u')
                {
                    cout<<a[i]<<a[i+1]<<endl;
                    brojac++;
                }
            }
        }
    }
    cout<<brojac;
}

int main()
{
    char a[101];
    cin.getline(a,101,'#');
    pojava(a);
    return 0;
}
