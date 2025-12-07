#include <iostream>
#include <cctype>
#include <cstring>
using namespace std;
void filter(char a[101])
{
    for(int i=0;i< strlen(a);i++)
    {
        a[i]= tolower(a[i]);
    }
}
int main()
{
    char a[101],b[101]={'A','1','c'};
    bool t;
    int n,brojac;
    cin>>n;
    cin.ignore();
    for(int i=0;i<n;i++)
    {
        cin.getline(a,101);
        filter(a);
        filter(b);
        brojac=0;
        for(int j=0;j< strlen(a)- strlen(b)+1;j++)
        {
            if(a[j]==b[0])
            {
                t=true;
                for(int k=0;k< strlen(b);k++)
                {
                    if(a[j+k]!=b[k])
                    {
                        t= false;
                        break;
                    }
                }
                if(t)
                   brojac++;
            }
        }
        if(brojac>=2)
        {
            cout<<a<<endl;
        }
    }
    return 0;
}

