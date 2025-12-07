#include <iostream>
#include <cstring>
using namespace std;
int main()
{
    int i,j,golemina,indeks_i_pocetok,indeks_j_pocetok,indeks_i_kraj,indeks_j_kraj,k;
    bool t;
    char zbor[11],a[101][101];
    //vnesvanje
    cin>>golemina;
    for(i=0;i<golemina;i++)
    {
        for(j=0;j<golemina;j++)
        {
            cin>>a[i][j];
        }
    }
    cin.ignore();
    cin.getline(zbor,11);

    //redici pravo
    for(i=0;i<golemina;i++)
    {
        for(j=0;j<=golemina- strlen(zbor);j++)
        {
            if(a[i][j]==zbor[0])
            {
                t=true;
                for(k=0;k< strlen(zbor);k++)
                {
                    if(a[i][j+k]!=zbor[k])
                    {
                        t=false;
                        break;
                    }
                }
                if(t)
                {
                    indeks_i_pocetok=i;
                    indeks_j_pocetok=j;

                    indeks_i_kraj=i;
                    indeks_j_kraj=j+k-1;

                   cout<<indeks_i_pocetok<<", "<<indeks_j_pocetok<<" -> "<<indeks_i_kraj<<", "<<indeks_j_kraj;
                    return 0;
                }
            }
        }
    }
    //redici obratno
    for(i=0;i<golemina;i++)
    {
        for(j=golemina-1;j>= strlen(zbor)-1;j--)
        {
            if(a[i][j]==zbor[0])
            {
                t=true;
                for(k=0;k< strlen(zbor);k++)
                {
                    if(a[i][j-k]!=zbor[k])
                    {
                        t=false;
                        break;
                    }
                }
                if(t)
                {
                    indeks_i_pocetok=i;
                    indeks_j_pocetok=j;

                    indeks_i_kraj=i;
                    indeks_j_kraj=j-k+1;

                    cout<<indeks_i_pocetok<<", "<<indeks_j_pocetok<<" -> "<<indeks_i_kraj<<", "<<indeks_j_kraj;
                    return 0;
                }
            }
        }
    }
    //koloni pravo
    for(j=0;j<golemina;j++)
    {
        for(i=0;i<golemina;i++)
        {
            if(a[i][j]==zbor[0])
            {
                t=true;
                for(k=0;k< strlen(zbor);k++)
                {
                    if(a[i+k][j]!=zbor[k])
                    {
                        t= false;
                        break;
                    }
                }
                if(t)
                {
                    indeks_i_pocetok=i;
                    indeks_j_pocetok=j;

                    indeks_i_kraj=i+k-1;
                    indeks_j_kraj=j;
                    cout<<indeks_i_pocetok<<", "<<indeks_j_pocetok<<" -> "<<indeks_i_kraj<<", "<<indeks_j_kraj;
                    return 0;
                }
            }
        }
    }
    //koloni obratno
    for(j=0;j<golemina;j++)
    {
        for(i=golemina-1;i>= strlen(zbor)-1;i--)
        {
            if(a[i][j]==zbor[0])
            {
                t=true;
                for(k=0;k< strlen(zbor);k++)
                {
                    if(a[i-k][j]!=zbor[k])
                    {
                        t= false;
                        break;
                    }
                }
                if(t)
                {
                    indeks_i_pocetok=i;
                    indeks_j_pocetok=j;

                    indeks_i_kraj=i-k+1;
                    indeks_j_kraj=j;
                    cout<<indeks_i_pocetok<<", "<<indeks_j_pocetok<<" -> "<<indeks_i_kraj<<", "<<indeks_j_kraj;
                    return 0;
                }
            }
        }
    }
    if(!t)
    {
        cout<<"Not Found";
    }
    return 0;
}