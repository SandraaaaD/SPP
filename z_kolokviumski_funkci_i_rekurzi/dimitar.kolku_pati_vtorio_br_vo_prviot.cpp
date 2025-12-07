#include <iostream>
#include <cmath>
using namespace std;
int cifri_b(int b)
{
    if(b==0)
        return 0;
    else
        return 1+ cifri_b(b/10);
}
int broenje(int a,int b)
{
    if(a==0)
        return 0;
    else
    {
        if(a%100==b)
            return 1+ broenje(a/100,b);
        else
            return broenje(a/10,b);
    }
}

int broenje2(int a,int b)
{
    if(a==0)
        return 0;
    else
    {
        int cifri= cifri_b(b);
        int stepen= pow(10,cifri);
        if(a%stepen==b)
            return 1+ broenje2(a/stepen,b);
        else
            return broenje2(a/10,b);
    }
}
int main()
{
    int a,b;
    cin>>a>>b;
    cout<<broenje(a,b)<<endl;
    cout<<broenje2(a,b)<<endl;
    cout<<cifri_b(b);
    return 0;
}