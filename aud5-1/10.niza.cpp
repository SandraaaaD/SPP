/*#include <iostream>
using namespace std;
int main()
{
    int broj1,broj2,position1=1,position2=2,max_suma,suma;
    cin>>broj1>>broj2;
    max_suma=broj1+broj2;
    while(broj1<0 && broj2<0)
    {
        cin>>broj2;
        broj1=broj2;
        suma=broj1+broj2;
        if(suma>max_suma)
            max_suma=suma;
        position1+=1;
        position2+=1;
    }
    cout<<max_suma<<" "<<position1<<" "<<position2<<endl;
    return 0;
}
 */



//#include <iostream>
//using namespace std;
//int main()
//{
//    int broj1,broj,suma,max_suma,pozicija,tochna_pozicija;
//    cin>>broj>>broj1;
//    suma=broj1+broj;
//    max_suma=suma;
//    pozicija=2;
//    while(cin>>broj)
//    {
//        suma=broj1+broj;
//        if(suma>max_suma)
//        {
//            max_suma=suma;
//            tochna_pozicija=pozicija;
//        }
//        else
//        {
//            max_suma;
//            tochna_pozicija=1;
//        }
//        broj1=broj;
//        pozicija++;
//    }
//    cout<<max_suma<<endl;
//    cout<<tochna_pozicija<<" "<<tochna_pozicija+1;
//    return 0;
//}

#include <iostream>
using namespace std;
int main()
{
    int broj,brojac=0,mom_br,preth_br,max_zbir=-10000,pozicija=0;
    while(cin>>broj)
    {
        brojac+=1;
        mom_br=broj;
        if (brojac>1)
        {
            int zbir=mom_br+preth_br;
            if (zbir>max_zbir)
            {
                max_zbir=zbir;
                pozicija=brojac;
            }
        }
        preth_br=broj;
    }
    cout<<max_zbir<<endl;
    cout<<pozicija-1<<" "<<pozicija;
    return 0;
}
