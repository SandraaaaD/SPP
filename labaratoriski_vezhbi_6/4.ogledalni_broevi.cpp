#include <iostream>
#include <iomanip>
using namespace std;
int main()
{
    int n,i,golemina,a[100],brojac;
    double procenti;
    cin>>n;
    for(int j=0;j<n;j++)
    {
        cin>>golemina;
        for(i=0;i<golemina;i++)
            cin>>a[i];
        brojac=0;
        for(i=0;i<golemina/2;i++)
            if(a[i]==a[golemina-1-i])
                brojac+=2;
        if(golemina%2!=0)
            brojac++;
        procenti=(double)brojac/golemina*100;
        cout<<std::fixed<<std::setprecision(2) <<procenti<<"%";
    }
    return 0;
}
