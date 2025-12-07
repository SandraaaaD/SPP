/*#include <iostream>
using namespace std;
int main()
{
    int i,a[100],golemina,max_el,brojac_r=0,brojac_o=0;
    char pravec;
    cin>>golemina;
    cin>>a[0]>>a[1];
    if(a[0]>a[1])
        pravec='o';
    else if(a[0]<a[1])
        pravec='r';
    else
        cout<<"Nitu rastecka,nitu opagjacka";
    for(i=2;i<golemina;i++)
    {
        cin>>a[i];
        if(pravec=='r')
        {
            if(a[i]<=a[i-1])
            {
                cout<<"Nitu rastecka,nitu opagjacka";
                brojac_r++;
                break;
            }
        }
        else if(pravec=='o')
        {
            if(a[i]>=a[i-1])
            {
                cout<<"Nitu rastecka,nitu opagjacka";
                brojac_o++;
                break;
            }
        }
        if(brojac_r==0)
            cout<<"Rastecka";
        else if(brojac_o==0)
            cout<<"Opagjacka";
    }
    return 0;
}
*/
#include <iostream>
using namespace std;
int main()
{
    int i,a[100],golemina,brojac_r=0,brojac_o=0;
    cin>>golemina;
    for(i=0;i<golemina;i++)
        cin>>a[i];
    for(i=0;i<golemina-1;i++)
    {
        if(a[i]>=a[i+1])
            brojac_r++;
    }
    for(i=0;i<golemina-1;i++)
    {
        if(a[i]<=a[i+1])
            brojac_o++;
    }
    if(brojac_r==0)
        cout<<"Nizata e rastechka";
    else if(brojac_o==0)
        cout<<"Nizata e opagjacka";
    else
        cout<<"Ni rastecka,ni opagjacka";
    return 0;

}
