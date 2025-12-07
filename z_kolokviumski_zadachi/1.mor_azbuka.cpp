#include <iostream>
#include <cstring>
#include <cctype>
using namespace std;
int main() {
    char niza[100]="password";
    char nova[100];
    int k=0;
    for (int i=0;i<strlen(niza);i++)
    {
        if (niza[i]=='w')
        {
            nova[k]='v';
            nova[k+1]='v';
            k+=2;
        }
        else
        {
            nova[k]=niza[i];
            k+=1;
        }
    }


    for (int i=0;i<strlen(nova);i++)
    {
        cout<<nova[i];
    }


    return 0;
}


