#include <iostream>
#include <cstring>
#include <cctype>
using namespace std;
int main()
{
    char a[81];
    cin.getline(a,81);
    int pola= strlen(a)/2;
    for(int i=pola;i< strlen(a);i++)
        cout<<a[i];
    for(int i=0;i<pola;i++)
        cout<<a[i];
    return 0;
}
