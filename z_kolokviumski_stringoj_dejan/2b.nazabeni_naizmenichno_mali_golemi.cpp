#include <iostream>
#include <cstring>
using namespace std;
int main()
{
    char a[101],brojac,j,i,menvanje;
    cin.getline(a,101);
    for(i=0;i< strlen(a);i++)
    {
        if(a[0]=='#')
            break;
        if(isalpha(a[i]) && islower(a[i]))
        {
            brojac=0;
            menvanje=-1;
            for(j=i;j< strlen(a);j++)
            {
                if(menvanje==-1 && islower(a[j]))
                    brojac++;
                else if(menvanje==1 && isupper(a[j]))
                    brojac++;
                else
                    break;
                menvanje*=-1;
            }

            if(brojac>6)
            {
                for(int k=i;k<i+brojac;k++) //k<j
                    cout<<a[k];
                cout<<endl;
                i+=brojac; //i=j
            }
        }

        if(isalpha(a[i]) && isupper(a[i]))
        {
            brojac=0;
            menvanje=1;
            for(j=i;j< strlen(a);j++)
            {
                if(menvanje==-1 && islower(a[j]))
                    brojac++;
                else if(menvanje==1 && isupper(a[j]))
                    brojac++;
                else
                    break;
                menvanje*=-1;
            }

            if(brojac>6)
            {
                for(int k=i;k<i+brojac;k++) //k<j
                    cout<<a[k];
                cout<<endl;
                i+=brojac; //i=j
            }
        }

    }
    return 0;
}
