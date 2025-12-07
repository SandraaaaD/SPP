/*#include <iostream>
using namespace std;
int main() {
    int br1, br2, br, suma = 0;
    char op;
    cin>>br1>>op>>br2;
    while (op!='x') {
        while(cin>>br)
        {
            cin>>br;
            switch (op) {
                case '+':
                    suma=br1+br2;
                    suma+=br;
                    break;
                case '-':
                    suma = br1 - br2;
                    suma+=suma;
                    break;
                case '*':
                    suma = br1 * br2;
                    break;
                case '/':
                    suma = br1 / br2;
                    break;
                case '%':
                    suma = br1 % br2;
                    break;
                default:
                    cout << "nepoznat operator";
        }

        }
        cout << suma;
        return 0;
    }
}
#include <iostream>
using namespace std;
int main() {
    int br1, br2, br, suma=0;
    char op;
    cin >> br1 >> op >> br2;
    switch (op) {
        case '+':
            suma = br1 + br2;
            break;
        case '-':
            suma = br1 - br2;
            break;
        case '*':
            suma = br1 * br2;
            break;
        case '/':
            suma = br1 / br2;
            break;
        case '%':
            suma = br1 % br2;
            break;
        default:
            cout << "nepoznat operator";
    }
    do {
        cin >> op >> br;
        switch (op) {
            case '+':
                suma += br;
                break;
            case '-':
                suma -= br;
                break;
            case '*':
                suma *= br;
                break;
            case '/':
                suma /= br;
                break;
            case '%':
                suma %= br;
                break;
            default:
                cout << "nepoznat operator";
        }
    } while (op != '=');
    cout<<suma;
    return 0;
}
#include <iostream>
using namespace std;
int main()
{
    int br1,br2,suma=0;
    char op;
    cin>>br1;
    for(cin>>op;op!='=';op++)
    {
        cin>>br2;
        switch (op) {
            case '+':
                suma=br1+br2;
                break;
            case '-':
                suma=br1-br2;
                break;
            case '*':
                suma=br1*br2;
                break;
            case '/':
                suma=br1/br2;
                break;
            case '%':
                suma=br1%br2;
                break;
            default:
                cout<<"nepoznat operator";
        }
        br1=br2;
    }
    cout<<suma;
    return 0;
}
*/
#include <iostream>
using namespace std;
int main()
{
    int br=0,suma=0;
    char op='+';
    while(op!='=')
    {
        cin>>br;
        switch (op) {
            case '+':
                suma += br;
                break;
            case '-':
                suma -= br;
                break;
            case '*':
                suma *= br;
                break;
            case '/':
                suma /= br;
                break;
            case '%':
                suma %= br;
                break;
            default:
                cout << "nepoznat operator";
        }
        cin>>op;
    }
    cout<<suma;
    return 0;
}