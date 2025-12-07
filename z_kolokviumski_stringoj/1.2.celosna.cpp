/*#include <iostream>
#include <stdio.h>
#include <ctype.h>
#include <string.h>
using namespace std;

// ne menuvaj ovde
void writeToFile()
{
    FILE *f = fopen("text.txt", "w");
    char c;
    while((c = getchar()) != '#') {
        fputc(c, f);
    }
    fclose(f);
}

int main() {
    writeToFile();
    // vasiot kod pocnuva od ovde
    if(isalpha(c))
    {
        if(isupper(c)
            a[i]= tolower(a[i]);
    }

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

    return 0;
}
                                   tochna
#include <iostream>
#include <sstream>
#include <string>
#include <cstring>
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

    int brojac=0;
    while (getline(iss, line))
    {
        char a[101];
        strcpy(a, line.c_str());
        filter(a);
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
    }
    cout<<brojac;
    return 0;
}
*/
#include <iostream>
#include <sstream>
#include <string>
#include <cstring>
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
int main()
{
    char a[101];
    int brojac=0;
    while(cin.getline(a,101))
    {
        if(a[0]=='#')
        {
            cout<<brojac<<endl;
            break;
        }

        filter(a);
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
    }
    return 0;
}
