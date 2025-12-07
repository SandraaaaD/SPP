#include <iostream>
using namespace std;

void Sort(int a,int b,int c)
{
    int min=1000;
    int max=0;
    int sreden=0;

    if(a>max)
        max=a;
    else if(a<min)
        min=a;

    if(b>max)
        max=b;
    else if(b<min)
        min=b;

    if(c>max)
        max=c;
    else if(c<min)
        min=c;

    if(a!=max && a!=min)
        sreden=a;
    else if(b!=max && b!=min)
        sreden=b;
    else if(c!=max && c!=min)
        sreden=c;
    cout<<max<<" "<<sreden<<" "<<min;
}
 int main()
 {
    int a,b,c;
    cin>>a>>b>>c;
    Sort(a,b,c);
    return 0;
 }
