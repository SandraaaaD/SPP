#include <iostream>
using namespace std;
int main()
{
    int i, niza[13]={0,31,28,31,30,31,30,31,31,30,31,30,31};
    for(i=1;i<13;i++)
        cout<<"Mesecot "<<i<<" ima "<<niza[i]<<" denovi"<<endl;
    return 0;
}
