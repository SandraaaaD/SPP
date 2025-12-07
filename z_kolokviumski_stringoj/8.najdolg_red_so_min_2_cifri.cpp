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

    int max_dolzhina=0;
    char max_linija[101];
    while (getline(iss, line))
    {
        char a[101];
        strcpy(a, line.c_str());
        int brojac_cifri=0;
        for(int i=0;i<strlen(a);i++)
        {
            if(isdigit(a[i]))
                brojac_cifri++;
        }
        if(brojac_cifri>=2)
        {
            if(strlen(a)>max_dolzhina)
            {
                max_dolzhina=strlen(a);
                strcpy(max_linija,a);
            }
        }
    }
    cout<<max_linija;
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
    int max_dolzhina=0;
    char max_linija[101];
    while(cin.getline(a,101))
    {
        /*if (strcmp(a, "0") == 0) // Check if input is "0"
            break;*/
        if(a[0]=='0') //vo navodnici deka e niza od karakteri a ne cifri
            break;
        int brojac_cifri=0;
        for(int i=0;i<strlen(a);i++)
        {
            if(isdigit(a[i]))
                brojac_cifri++;
        }
        if(brojac_cifri>=2)
        {
            if(strlen(a)>=max_dolzhina)
            {
                max_dolzhina=strlen(a);
                strcpy(max_linija,a);
            }
        }
    }
    int prva_c_ind,posledna_c_ind;
    for(int i=0;i< strlen(max_linija);i++)
    {
        if(isdigit(max_linija[i]))
        {
            prva_c_ind=i;
            break;
        }
    }
    for(int i= strlen(max_linija)-1;i>=0;i--)
    {
        if(isdigit(max_linija[i]))
        {
            posledna_c_ind=i;
            break;
        }
    }
    for(int i=prva_c_ind;i<=posledna_c_ind;i++)
    {
        cout<<max_linija[i];
    }
    cout<<endl;
    cout<<max_dolzhina<<endl;
    cout<<prva_c_ind<<" "<<posledna_c_ind<<endl;
    cout<<max_linija;
    return 0;
}