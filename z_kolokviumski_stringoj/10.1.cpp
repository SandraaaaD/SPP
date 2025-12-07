/*#include <iostream>
#include <cstring>
#include <cctype>
using namespace std;
int main()
{
    char a[101];
    cin.getline(a,101,'#');
    char z1,z2;
    cin>>z1>>z2;
    int indeks_pocetok,indeks_kraj;
    for(int j=0;j!='#';j++)
    {
        for(int i=0;i!='\n';i++)
        {
            if(a[i]==z1)
                indeks_pocetok=i;
            else if(a[i]==z2)
                indeks_kraj=i;
        }

        for(int i=indeks_pocetok+1;i<indeks_kraj;i++)
            cout<<a[i];
    }
    return 0;
}
 */
/*#include <iostream>
#include <sstream>
#include <string>
#include <cstring>
using namespace std;

int main()
{
    cout << "Enter text (terminate with '#' on a new line):\n";

    ostringstream oss;
    string line;

    // Read lines of text until '#' is entered on a new line
    while (getline(cin, line) && line != "0") {
        oss << line << '\n';
    }

    string text = oss.str();

    istringstream iss(text);
    string longestLine;
    int maxLength = 0; //

    while (getline(iss, line))
    {
        char a[101];
        strcpy(a, line.c_str());
        int brojac=0;
        for(int i=0;i< strlen(a);i++)
        {
            if(isdigit(a[i]))
                brojac++;
        }
        if(brojac>=2)
        {
            if(strlen(a)>maxLength)
            {
                longestLine=line;
                maxLength= strlen(a);
            }

        }
    }
    cout<<longestLine;
    return 0;
}
*/
#include <iostream>
#include <sstream>
#include <string>
#include <cstring>
using namespace std;
int main()
{
    cout << "Enter text (terminate with '#' on a new line):\n";

    ostringstream oss;
    string line;

    // Read lines of text until '#' is entered on a new line
    while (getline(cin, line) && line != "#") {
        oss << line << '\n';
    }

    string text = oss.str();

    istringstream iss(text);

    char z1,z2;
    cin>>z1>>z2;

    while (getline(iss, line))
    {
        int indeks_pocetok,indeks_kraj;
        char a[101];
        strcpy(a, line.c_str());
        for(int i=0;i< strlen(a);i++)
        {
            if(a[i]==z1)
                indeks_pocetok=i;
            else if(a[i]==z2)
                indeks_kraj=i;
        }

        for(int i=indeks_pocetok+1;i<indeks_kraj;i++)
            cout<<a[i];
        cout<<endl;
    }
    return 0;
}