#include <iostream>
using namespace std;
int main()
{
    int x,max;
    if(cin>>max)
    {
        while(cin>>x) //vnesi bukva za da zavrsi
        {
            if(x>100) continue;
            if(max<x)
                max=x;
        }
        cout<<"Najgolem br e: "<<max<<endl;
    }
    else
        cout<<"Nevaliden broj";
}
