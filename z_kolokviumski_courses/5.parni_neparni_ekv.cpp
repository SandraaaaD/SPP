/*#include <iostream>
using namespace std;
int main()
{
    int a,b,temp;
    cin>>a>>b;
    if(a<b)
    {
        temp=b;
        b=a;
        a=temp;
    }
    while(a>0 && b>0)
    {
        if((a/10)%10!=b%10)
        {
            cout<<"Ne"<<endl;
            return 0;
        }
        a/=10;
        b/=10;
    }
    cout<<"Paren";
    return 0;
}
 */
#include <iostream>
using namespace std;
int main() {
    int a,b,temp,cifra,cifra2,m=1,nov_broj=0,najnov_broj=0;
    cin>>a>>b;
    if (a==0 || b==0 || a<0 || b<0)
    {
        cout << "Invalid input";
        return 0;
    }

    if (b>a) {
        temp=b;
        b=a;
        a=temp;
    }
    int j=a;
    j/=10;
    while(j>0)
    {
        cifra2=j%10;
        if(m%2!=0)
            nov_broj=nov_broj*10+cifra2;
        j/=10;
        m++;
    }
    for(int i=nov_broj;i>0;i/=10)
    {
        cifra=i%10;
        najnov_broj=najnov_broj*10+cifra;
    }
    if (najnov_broj == b)
        cout << "PAREN";
    else
        cout << "NE";
    return 0;
}
