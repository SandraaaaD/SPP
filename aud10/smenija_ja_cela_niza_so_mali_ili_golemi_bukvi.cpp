#include <iostream>
#include <cstring>
using namespace std;
void mali_bukvi(char a[])
{
    for(int i=0;i< strlen(a);i++)
        a[i]=tolower(a[i]);
}
int main()
{
    char big[101];
    cin.getline(big,101);

    char bigC[101],smallC[101];
    strcpy(bigC,big);

    mali_bukvi(bigC);

    cout<<big<<" = "<<bigC;
    return 0;
}

