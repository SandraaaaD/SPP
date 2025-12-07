//prosek i br na padnati
#include <iostream>
using namespace std;
int main()
{
    int ocena, polozeni=0,padnati=0,prosek=0;
    cin>>ocena;
    while(cin>>ocena)
    {
        while(ocena<=10)
        {
            if(ocena>5 && ocena<=10)
            {
                polozeni++;
                prosek+=ocena;
            }
            else
                padnati++;
        }
        ocena++;
    }
    cout<<"Polozeni se: "<<polozeni<<" ispiti, a padnati se: "<<padnati<<" ispiti, i prosekot e: "<<prosek/polozeni<<endl;
    return 0;
}