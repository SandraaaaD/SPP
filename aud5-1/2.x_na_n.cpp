//Да се напише програма за пресметување на \$y = x^n\\$ за даден природен број n, n >= 1 и реален број x.
//#include <iostream>
//#include <cmath>
//using namespace std;
//int main()
//{
//    int x,n,y;
//    cin>>x>>n;
//    if(n>=1)
//    {
//        y= pow(x,n);
//        cout<<y;
//    }
//    else
//        cout<<"nemozi so 0";
//}


#include <iostream>
#include <cmath>
using namespace std;
int main()
{
    int x,n;
    cin>>x>>n;
    int broj=1;

    for (int i = 0; i < n; i++) {
        broj*=x;
    }

    cout<<broj;
}