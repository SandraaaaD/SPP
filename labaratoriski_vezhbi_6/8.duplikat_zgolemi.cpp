/*#include <iostream>
using namespace std;
int main()
{
    int i,a[100],golemina;
    cin>>golemina;
    for(i=0;i<golemina;i++)
        cin>>a[i];
    for(i=0;i<golemina;i++)
    {
        for(int j=i+1;j<golemina;j++)
        {
            if(a[i]==a[j])
            {
                if(i==j)
                    continue; //nemora ako j=i+1 pocetno
                a[j]+=(j-i);
            }
        }
    }
    for(i=0;i<golemina;i++)
        cout<<a[i]<<" ";
    return 0;
}
 */
#include <iostream>
using namespace std;
int main()
{
    int i,a[100],k,b[100],golemina;
    cin>>golemina;
    for(i=0;i<golemina;i++)
        cin>>a[i];
    for(k=0;k<golemina;k++)
        b[k]=a[k];
    for(i=0;i<golemina;i++)
    {
        for(int j=i+1;j<golemina;j++)
        {
            if(a[i]==a[j])
                b[j]+=(j-i);
        }
    }
    for(k=0;k<golemina;k++)
        cout<<b[k]<<" ";
    return 0;
}
