#include <iostream>
#include <cstring>
#include <cmath>
using namespace std;
int main()
{
    int i,j;
    int zelka_i=0,zelka_j=0;
    int nasoka_i=-1,nasoka_j=0;
    char komandi[100];
    cin.getline(komandi,100);
    for(i=0;i< strlen(komandi);i++)
    {
        if(komandi[i]=='F')
        {
            zelka_i+=nasoka_i;
            zelka_j+=nasoka_j;
        }
        if(komandi[i]=='B')
        {
            if(nasoka_j==0)
                nasoka_i*=-1;
            else if(nasoka_i==0)
                nasoka_j*=-1;
            zelka_i+=nasoka_i;
            zelka_j+=nasoka_j;
        }
        else if(komandi[i]=='L')
        {
            if(nasoka_j!=0)
                nasoka_j*=-1;
            swap(nasoka_i,nasoka_j);
        }
        else if(komandi[i]=='R')
        {
            if(nasoka_j==0)
                nasoka_i*=-1;
            swap(nasoka_i,nasoka_j);
        }
    }
    cout<<zelka_i<<","<<zelka_j;
    return 0;
}
