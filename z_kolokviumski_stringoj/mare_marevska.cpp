#include <iostream>
#include <cstring>
#include <cctype>
using namespace std;
int main()
{
    int i,brojac_space,pocetok,kraj;
    char a[101],ime_i_prezime[101],vid;
    cin.getline(ime_i_prezime,101);
    bool t;
    cin>>vid;
    while(cin.getline(a,101))
    {
        if(a[0]=='#')
            break;
        for(i=0;i< strlen(a);i++)
        {
            if(a[i]==ime_i_prezime[0])
            {
                t= true;
                for(int k=0;k< strlen(ime_i_prezime);k++)
                    if(a[i+k]!=ime_i_prezime[k])
                    {
                        t= false;
                        break;
                    }
                if(t)
                {
                    if(vid=='d')
                    {
                        for(i=0;i< strlen(a);i++)
                        {
                            if(isdigit(a[i]))
                            {
                                pocetok=i;
                                break;
                            }
                        }
                        brojac_space=0;
                        for(i=0;i< strlen(a);i++)
                        {
                            if(isspace(a[i]))
                            {
                                brojac_space++;
                                if(brojac_space==3)
                                {
                                    kraj=i;
                                    break;
                                }
                            }
                        }
                        for(i=pocetok;i<kraj;i++)
                            cout<<a[i];

                    }
                    else
                    {
                        brojac_space=0;
                        for(int j=0;j< strlen(a);j++)
                        {
                            if(isspace(a[j]))
                            {
                                brojac_space++;
                                if(brojac_space==3)
                                {
                                    pocetok=j+1;
                                    break;
                                }
                            }
                        }
                        for(int k=pocetok;k< strlen(a);k++)
                            cout<<a[k];
                    }

                }
            }
        }

    }
    return 0;
}