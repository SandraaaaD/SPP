//site 4cifreni br;suma na poslednite 3=prvata cifra
/*#include <iostream>
using namespace std;
int main()
{
    int x=1000, x1,x2,x3,x4,suma;
    while(x<=9999)
    {
        x1=x/1000;
        x2=(x/100)&10;
        x3=(x/10)%10;
        x4=x%10;
        suma=x2+x3+x4;
        if(suma==x1)
            cout<<x<<" ";
        x++;
    }
    return 0;
}

#include <iostream>
using namespace std;

int main() {
    int i, n, sum, first_digit, digit;
    i = 1000;
    while (i <= 9999) {
        first_digit = i / 1000;
        n = i % 1000;
        sum = 0;
        while (n > 0) {
            digit = n % 10;
            sum += digit;
            n /= 10;
        }
        if (sum == first_digit) cout << i << "\t";
        i++;
    }
    return 0;
}
#include <iostream>
using namespace std;
int main()
{
    int x, x1,x2,x3,x4,suma=0;
    for(x=1000;x<=9999;x++)
    {
        x1=x/1000;
        x2=(x/100)%10;
        x3=(x/10)%10;
        x4=x%10;
        suma=x2+x3+x4;
        if(suma==x1)
            cout<<x<<" ";
    }
    return 0;
}
*/
#include <iostream>
using namespace std;
int main()
{
    int cifra1,dr_cifri,cifra,suma;
    for(int i=1000;i<=9999;i++)
    {
        cifra1=i/1000;
        dr_cifri=i%1000;
        suma=0;
        while(dr_cifri>0)
        {
            cifra=dr_cifri%10;
            suma+=cifra;
            dr_cifri/=10;
        }
        if(suma==cifra1)
            cout<<i<<" ";
    }
    return 0;
}