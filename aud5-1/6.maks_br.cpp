//#include <iostream>
//using namespace std;
//int main()
//{
//    int x,max;
//    cin>>max;
//        while(cin>>x)
//        {
//            if(max<x)
//                max=x;
//        }
//    cout<<max;
//    return 0;
//}


#include <iostream>
using namespace std;
int main()
{
    int x,max=-100000;
    while(cin>>x)
    {
        if(x>max && x<=100)
            max=x;
    }
    cout<<max;
    return 0;
}