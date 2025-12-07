/*#include <iostream>
#include <sstream>
#include <string>
#include <cstring>
using namespace std;

int broenje_svrznici(char a[])
{
    int brojac;
    int brojac_svrznici=0;

    for(int i=0;i< strlen(a);i++)
    {
        brojac=0;
        if(!isspace(a[i]))
        {
            if(isspace(a[i]))
                break;
            for(int j=i;j< strlen(a);j++)

        }
            brojac++;
        if(brojac>0 && brojac<=3)
        {
            brojac_svrznici++;
        }


    }
}
int main()
{

}

#include <iostream>
#include <sstream>
#include <string>
#include <cstring>
using namespace std;

void broenje_svrznici(char a[])
{
    int brojac;
    int brojac_svrznici=0;

    for(int i=0;i< strlen(a);i+=brojac+1) //1zaspace
    {
        int pocetok=i;
        brojac=0;
        for(int j=i;j< strlen(a);j++)
        {
            if(isspace(a[j]))
                break;
            brojac++;
        }
        for(int k=pocetok;k<brojac;k++)
            cout<<a[k];
        cout<<endl;
    }
}
int main()
{
    char a[101];
    cin.getline(a,101);
    broenje_svrznici(a);
    return 0;
}
 */
#include <iostream>
#include <string>
#include <cstring>
using namespace std;

int broenje_svrznici(char a[])
{
    int pocetok=0,brojac_bukvi=0,brojac_svrznici=0;
    for(int i=0;i< strlen(a);i++)
    {
        brojac_bukvi=0;
        if(isspace(a[i]) || a[i]==',' || a[i]=='.' || a[i]=='!')
        {
            for(int j=pocetok;j<i;j++)
                brojac_bukvi++;
            if(brojac_bukvi>0 && brojac_bukvi<=3)
                brojac_svrznici++;
            pocetok=i+1;
        }
    }

    brojac_bukvi=0;
    for(int j=pocetok;j< strlen(a);j++)
        brojac_bukvi++;
    if(brojac_bukvi>0 && brojac_bukvi<=3)
        brojac_svrznici++;

    return brojac_svrznici;
}
int main()
{
    char a[101];
    cin.getline(a,101);
    cout<<broenje_svrznici(a);
    return 0;
}