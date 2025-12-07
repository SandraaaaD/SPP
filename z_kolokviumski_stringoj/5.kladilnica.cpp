/*#include <iostream>
#include <sstream>
#include <string>
#include <cstring>
using namespace std;
int main()
{
    int suma_na_uplata;
    cin>>suma_na_uplata;
    char shifra[10];
    int tip;
    float koef;
    float max_koef=0.0;
    int max_tip;
    char max_niza[10];
    while(cin.getline(shifra,10))
    {
        if(shifra[0]=='#')
            break;
        cin>>tip;
        cin>>koef;
        if(koef>max_koef)
        {
            strcpy(max_niza,shifra);
            max_tip=tip;
            max_koef=koef;
        }
    }
    cout<<max_niza<<" "<<max_tip<<" "<<max_koef;
    return 0;
}







#include <iostream>
#include <sstream>
#include <string>
#include <cstring>
using namespace std;
int main()
{
    int suma_uplata,tip,max_tip;
    float koef,max_koef=0.0,proizvod_koef=1.0;
    cin>>suma_uplata;
    cin.ignore();
    char a[10],max_a[10];
    while(cin.getline(a,10))
    {
        if(a[0]=='#')
            break;
        cin>>tip>>koef;
        proizvod_koef*=koef;
        if(koef>max_koef)
        {
            max_koef=koef;
            max_tip=tip;
            strcpy(max_a,a);
        }
        cin.ignore();

    }
    cout<<max_a<<" "<<max_tip<<" "<<max_koef<<endl;
    cout<<float(suma_uplata)*proizvod_koef;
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
    int suma_uplata,tip,max_tip;
    float koef,max_koef=0.0,proizvod_koef=1.0;
    char a[10],max_a[10];
    cin>>suma_uplata;
    //cin.ignore();
    while(cin>>a>>tip>>koef)
    {
        if(a[0]=='#')
            break;

        proizvod_koef*=koef;
        if(koef>max_koef)
        {
            max_koef=koef;
            max_tip=tip;
            strcpy(max_a,a);
        }
        //cin.ignore();
    }
    cout<<max_a<<" "<<max_tip<<" "<<max_koef<<endl;
    cout<<float(suma_uplata)*proizvod_koef;
    return 0;
}

