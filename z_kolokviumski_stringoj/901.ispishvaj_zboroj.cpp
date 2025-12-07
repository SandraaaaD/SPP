/*#include <iostream>
#include <string>
#include <cstring>
using namespace std;
int main()
{
    char a[101];
    cin.getline(a,101);
    int pocetok=0;
    for(int i=0;i< strlen(a);i++)
    {
        if(isspace(a[i]))
        {
            for(int j=pocetok;j<i;j++)
                cout<<a[j];
            cout<<endl;
            pocetok=i+1;
        }
    }
    for(int j=pocetok;j< strlen(a);j++)
        cout<<a[j];
    cout<<endl;
    return 0;
}
 */
#include <iostream>
#include <string>
#include <cstring>
using namespace std;
int main()
{
    char a[101];
    cin.getline(a,101);
    int pocetok=0;
    a[strlen(a)]='.';
    for(int i=0;i< strlen(a);i++)
    {
        if(isspace(a[i]) || a[i]=='.')
        {
            for(int j=pocetok;j<i;j++)
                cout<<a[j];
            cout<<endl;
            pocetok=i+1;
        }
    }
    return 0;
}