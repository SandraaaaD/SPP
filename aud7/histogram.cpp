#include <iostream>
using namespace std;
int main()
{
    int i,a[100],golemina;
    cin>>golemina;
    for(i=0;i<golemina;i++)
        cin>>a[i];
    for(i=0;i<golemina;i++)
    {
        for(int j=0;i<a[i];j++)
            cout<<'*';
        cout<<endl;
    }
    return 0;
}

//#include <iostream>
//using namespace std;
//int main()
//{
//    int niza[10],broj;
//    for (int i = 0; i < 10; i++) {
//        niza[i]=0;
//    }
//    while (cin>>broj){
//        niza[broj]+=1;
//    }
//    for (int i = 0; i < 10; i++) {
//        cout<<i<<" - "<<niza[i]<<endl;
//
//    }
//
//    return 0;
//}
