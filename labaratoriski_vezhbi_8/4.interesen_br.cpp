/*#include <iostream>
using namespace std;

int Interesen(int n)
{
    int digit=n%10,direction,brojac=0;
    if(digit%2==0)
        direction=1;
    else
        direction=-1;
    while(n>0)
    {
        int cifra=n%10;
        if((direction==1 && cifra%2!=0) || (direction==-1 && cifra%2==0))
        {
            brojac++;
            break;
        }
        else
        {
            direction*=-1;
            n/=10;
        }
    }
    if(brojac!=0)
        return 0;
    else
        return 1;
}

int main()
{
    int broj;
    cin>>broj;
    cout<<Interesen(broj);
    return 0;
}
 tochnaaa
#include <iostream>
using namespace std;

int Interesen(int n)
{
    int digit=n%10,direction,brojac=0;
    if(digit%2==0)
        direction=1;
    else
        direction=-1;
    while(n>0)
    {
        int cifra=n%10;
        if((direction==1 && cifra%2!=0) || (direction==-1 && cifra%2==0))
        {
            brojac++;
            break;
        }
        else
        {
            direction*=-1;
            n/=10;
        }
    }
    if(brojac!=0)
        return 0;
    else
        return 1;
}

void PrintArray(int a[],int n)
{
    if(n==0)
        return;
    else if(Interesen(a[n-1])==1)
    {
        cout<<a[n-1]<<endl;
        PrintArray(a,n-1);
    }
    else
        PrintArray(a,n-1);
}

int main()
{
    int a[100],golemina,i;
    cin>>golemina;
    for(i=0;i<golemina;i++)
    {
        cin>>a[i];
    }
    PrintArray(a,golemina);
    return 0;
}
 */
#include <iostream>
using namespace std;

bool Interesen(int n)
{
    int digit=n%10,direction;
    if(digit%2==0)
        direction=1;
    else
        direction=-1;
    while(n>0)
    {
        int cifra=n%10;
        if((direction==1 && cifra%2!=0) || (direction==-1 && cifra%2==0))
        {
            return false;
        }
        else
        {
            direction*=-1;
            n/=10;
        }
    }
    return true;
}



void PrintArray(int a[],int n)
{
    if(n==0)
        return;
    else if(Interesen(a[n-1]))
    {
        cout<<a[n-1]<<endl;
        PrintArray(a,n-1);
    }
    else
        PrintArray(a,n-1);
}

int main()
{
    int a[100],golemina,i;
    cin>>golemina;
    for(i=0;i<golemina;i++)
    {
        cin>>a[i];
    }
    PrintArray(a,golemina);
    return 0;
}