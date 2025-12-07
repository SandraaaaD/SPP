#include <iostream>
#include <cmath>
using namespace std;
int main()
{
    int a[100][100],i,j,golemina,proverka,gl_dijag_el,sp_dijag_el,zbir;
    float kvadrat;
    cin>>golemina;
    for(i=0;i<golemina;i++)
    {
        for(j=0;j<golemina;j++)
        {
            cin>>a[i][j];
        }
    }

    for(i=0;i<golemina;i++)
    {
        for(j=0;j<golemina;j++)
        {
            if(i==j)
                gl_dijag_el=a[i][j];
        }
        for(j=0;j<golemina;j++) //dvapati oti mozhi da e istio i samo vo ednoto ke vlezi so if else
        {
            if(i+j==golemina-1)
                sp_dijag_el=a[i][j];
        }
        zbir=gl_dijag_el+sp_dijag_el;
        kvadrat= sqrt(zbir);
        proverka= sqrt(zbir);
        if(kvadrat==proverka)
            cout<<"Da"<<endl;
        else
            cout<<"Ne"<<endl;
    }
    return 0;
}
