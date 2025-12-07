#include <iostream>
#include <cstring>
#include <cctype>
using namespace std;
void mali_bukvi(char a[])
{
    for(int i=0;i< strlen(a);i++)
        if(isupper(a[i]))
            a[i]= tolower(a[i]);
}

float frekvencija(char a[],char c)
{
    mali_bukvi(a);
    c=tolower(c);
    int brojac_c=0;
    for(int i=0;i< strlen(a);i++)
    {
        if(a[i]==c)
            brojac_c++;
    }
    float frekv=float(brojac_c)/ strlen(a);
    return frekv;
}

int main()
{
    char a[101];
    cin.getline(a,101);
    char c;
    cin>>c;
    cout<<frekvencija(a,c)<<endl;
    /* //daliraboti
    mali_bukvi(a);
    cout<<a<<endl;
    cout<<c;
    */
    return 0;
}
