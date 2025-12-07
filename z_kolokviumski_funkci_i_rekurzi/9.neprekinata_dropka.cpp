/*#include <iostream>
using namespace std;

float neprekinata_dropka(int a[],int n)
{
    if(n==1)
        return a[0];
    else
    {
        return a[0]+neprekinata_dropka(a+1,n-1);
    }
}

int main()
{
    int a[100],golemina,i;
    cin>>golemina;
    for(i=0;i<golemina;i++)
    {
        cin>>a[i];
    }
    cout<<neprekinata_dropka(a,golemina);
    return 0;
}
*/
#include <iostream>
using namespace std;

float v(int a[], int n, int i)
{
    if(i==n-1)
    {
        return a[n-1];
    }
    else
    {
        return a[i] + 1.00/v(a,n,i+1);
    }
}

int main()
{
    int n;
    cin >> n;
    int a[n];
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }
    float dropka = v(a,n,0);
    cout<<dropka<<endl;
    return 0;
}
