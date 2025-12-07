/*#include <iostream>
#include <string>
#include <cstring>
using namespace std;

int broenje_svrznici(char a[])
{
    int pocetok=0,brojac_bukvi,brojac_svrznici=0;
    for(int i=0;i< strlen(a);i++)
    {
        brojac_bukvi=0;
        if(isspace(a[i]) || a[i]==',' || a[i]=='.')
        {
            for(int j=pocetok;j<i;j++)
                brojac_bukvi++;
            if(brojac_bukvi>0 && brojac_bukvi<=3)
                brojac_svrznici++;
            pocetok=i+1;
        }
    }
    for(int j=pocetok;j< strlen(a);j++) //za poslednio zbor oti nema na krajo space i nema da go izrachuna gore
        brojac_bukvi++;
    if(brojac_bukvi>0 && brojac_bukvi<=3)
        brojac_svrznici++;

    return brojac_svrznici;
}
int main()
{
    char a[101],max_red[101];
    int max_br_na_svrznici=0;
    while(cin.getline(a,101))
    {
        if(a[0]=='#')
            break;
        if(broenje_svrznici(a)>max_br_na_svrznici)
        {
            max_br_na_svrznici= broenje_svrznici(a);
            strcpy(max_red,a);
        }
    }
    cout<<max_br_na_svrznici<<": "<<max_red;
    return 0;
}

#include <iostream>
#include <string>
#include <cstring>
using namespace std;

int broenje_svrznici(char a[])
{
    int pocetok=0,brojac_bukvi,brojac_svrznici=0;
    a[strlen(a)]='.';
    for(int i=0;i< strlen(a);i++)
    {
        brojac_bukvi=0;
        if(isspace(a[i]) || a[i]==',' || a[i]=='.')
        {
            for(int j=pocetok;j<i;j++)
                brojac_bukvi++;
            if(brojac_bukvi>0 && brojac_bukvi<=3)
                brojac_svrznici++;
            pocetok=i+1;
        }
    }
    return brojac_svrznici;
}
int main()
{
    char a[101],max_red[101];
    int max_br_na_svrznici=0;
    while(cin.getline(a,101))
    {
        if(a[0]=='#')
            break;
        if(broenje_svrznici(a)>max_br_na_svrznici)
        {
            max_br_na_svrznici= broenje_svrznici(a);
            strcpy(max_red,a);
        }
    }
    cout<<max_br_na_svrznici<<": "<<max_red;
    return 0;
}

#include <iostream>
#include <string>
#include <cstring>
using namespace std;

int broenje_svrznici(char a[])
{
    int pocetok=0,brojac_bukvi,brojac_svrznici=0;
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
 */
#include <iostream>
#include <string>
#include <cstring>
using namespace std;

int broenje_svrznici(char a[])
{
    int pocetok=0,brojac_bukvi,brojac_svrznici=0;
    for(int i=0;i< strlen(a);i++)
    {
        //brojac_bukvi=0; mozhi i tuka seedno  //isspace(a[i]) || a[i]==',' || a[i]=='.' || a[i]=='!'
        if(!isalpha(a[i]) && !isdigit(a[i]))
        {
            brojac_bukvi=0;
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
    char a[101],max_red[101];
    int max_br_na_svrznici=0;
    while(cin.getline(a,101))
    {
        if(a[0]=='#')
            break;
        /*if(a[0] == '\0')  // Break if the line is empty
            break;*/
        if(broenje_svrznici(a)>max_br_na_svrznici)
        {
            max_br_na_svrznici= broenje_svrznici(a);
            strcpy(max_red,a);
        }
    }
    cout<<max_br_na_svrznici<<": "<<max_red;
    return 0;
}