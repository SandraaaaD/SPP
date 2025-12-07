/*#include <iostream>
using namespace std;
int main()
{
    int n = 1;
    while (n <= 10)
    {
        if (n%2==0) cout << n << " ";
        n++;
    }
    return 0;
}
*/
#include <iostream>
using namespace std;
int main()
{
    int j = 0;
    while (j < 6)
    {
        switch (j)
        {
            case 0: j++;
            case 1: j++; break;
            case 2:
            case 3: j += 2; break;
            default: j = j - 1;
        }
        cout << "Vrednosta na j e " << j++<< endl;
    }
    return(0);
}