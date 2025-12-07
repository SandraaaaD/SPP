#include <iostream>
#include <cstring>
#include <cctype>
using namespace std;

void removeSubstring(char *a,char *sub_a)
{
    for(int i=0;i< strlen(a)- strlen(sub_a);i++)
    {
        if(*(a+i)==*(sub_a))
        {
            bool t=true;
            for(int j=0;j< strlen(sub_a);j++)
            {
                if(*(a+i+j)!=*(sub_a+j))
                    t= false;
            }
            if(t) //dotuka proverka za podnizata
            {     //odtuka brishenje
                cout<<"da"<<endl;
                for(int k=i;k< strlen(a);k++)
                    *(a+k)=*(a+k+ strlen(sub_a));
                i--; //mn bitno za da raboyi ako na pojke mesta ja ima sub_a
            }
        }
    }
}

int main()
{
    char a[101];
    char sub_a[101];
    cin.getline(a,101);
    cin.getline(sub_a,101);
    removeSubstring(a,sub_a);
    cout<<a;
    return 0;
}