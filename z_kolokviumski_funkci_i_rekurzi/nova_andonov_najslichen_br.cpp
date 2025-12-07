#include <iostream>
#include <cstring>
#include <cctype>
using namespace std;
int main()
{
    int a,b,brojac,temp_a,temp_b,max_brojac=0,max_broj;
    cin>>a;
    while(cin>>b)
    {
        brojac=0;
        temp_a=a;
        temp_b=b;
        while(temp_a>0 && temp_b>0)
        {
            if(temp_a%10 == temp_b%10)
                brojac++;
            temp_a/=10;
            temp_b/=10;
        }
        if(brojac>max_brojac)
        {
            max_brojac=brojac;
            max_broj=b;
        }
    }
    cout<<max_broj;
    return 0;
}