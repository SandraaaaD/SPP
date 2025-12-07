#include <iostream>
#include <cstring>
using namespace std;
int main()
{
    char a[101],brojac,j,i;
    cin.getline(a,101);
    for(i=0;i< strlen(a);i++)
    {
        if(a[0]=='#')
            break;
        if(isalpha(a[i]))
        {
            brojac=0;
            for(j=i;j< strlen(a);j++)
            {
                if(isalpha(a[j]) && islower(a[j]))
                    brojac++;
                else
                    break;
            }

            //proba
            for(j=i;j< strlen(a);j++)
            {
                if(isalpha(a[j]) && isupper(a[j]))
                    brojac++;
                else
                    break;
            }
            //kraj proba
            if(brojac>6)
            {
                for(int k=i;k<i+brojac;k++) //k<j
                    cout<<a[k];
                cout<<endl;
                i+=brojac; //i+=j
            }
        }
    }
    return 0;
}
