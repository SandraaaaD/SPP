/*#include <iostream>
using namespace std;
int main()
{
    int n=10,suma=0;
    while(n>=10 && n<=98)
    {
        suma+=n;
        n+=2;
    }
    cout<<suma<<endl;
}
*/



#include <iostream>
using namespace std;
int main()
{
    int i,suma=0;
    for(i=10;i<100;i+=2)
        suma+=i;
    cout<<suma;
    return 0;
}


//#include <iostream>
//using namespace std;
//int main()
//{
//    int i,suma=0;
//    for(i=11;i<100;i+=2)
//    {
//        suma+=i;
//        cout<<i<<"+";
//    }
//
//    cout<<"="<<suma;
//    return 0;
//}