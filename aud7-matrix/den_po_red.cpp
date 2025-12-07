#include <iostream>
using namespace std;
int main()
{
    int den,mesec,godina,prest;
    int a[2][13]={{0,31,28,31,30,31,30,31,31,30,31,30,31},
                  {0,31,29,31,30,31,30,31,31,30,31,30,31}};

    cin>>den>>mesec>>godina;

    if(godina%4==0 && godina%100!=0 || godina%400==0)
        prest=1;
    for(int i=1;i<mesec;i++)
    {
        den+=a[prest][i];
    }
    cout<<den;
    return 0;
}
