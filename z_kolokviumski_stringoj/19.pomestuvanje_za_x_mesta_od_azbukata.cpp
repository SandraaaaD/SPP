#include <iostream>
#include <string>
#include <cstring>
using namespace std;
int main()
{
    char azbuka[26]={'a','b','c','d','e','f','g','h','i','j','k','l','m','n','o','p','q','r','s','t','u','v','w','x','y','z'};
    char a[101];
    cin.getline(a,101);
    int x;
    cin>>x;
    for(int i=0;i< strlen(a);i++)
    {
        bool golema=false;
        if(isupper(a[i]))
        {
            a[i]= tolower(a[i]);
            golema=true;
        }
        for(int j=0;j<26;j++)
        {
            if(azbuka[j]==a[i])
            {
                a[i]=azbuka[(j+x)% strlen(azbuka)];
                break; //mnogu bitnooooo
            }
        }
        if(golema)
            a[i]= toupper(a[i]);
    }
    cout<<a;
    return 0;
}