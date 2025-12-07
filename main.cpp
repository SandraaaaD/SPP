/*#include <iostream>
using namespace std;
int main()
{
    int n;
    char znak;
    cin>>n>>znak;
    for(int i=1;i<=n;i++)
    {
        for(int b=1;b<=n;b++)
        {
            if(i==1 || i==5 || b==1 || b==5)
                cout<<znak;
            else
                cout<<" ";
        }

        cout<<endl;
    }
    return 0;
}
#include <iostream>
using namespace std;
int main()
{
    int n,m;
    cin>>n;
    m=n;
    for(int i=1;i<=n;i++)
    {
        for(int b=1;b<=m;b++)
        {
            if(b==1 || b==m)
                cout<<'%';
            else if(i==1 && (b>1 && b<m) || i==n && (b>1 && b<m))
                cout<<'@';
            else
                cout<<'.';
        }
        cout<<endl;
    }
    return 0;
}

#include <iostream>
using namespace std;
int main() {
    int n,suma,maxSuma=0, broj;
    cin>>n;
    for (int i=1; i<n; i++){
        suma=0;
        for (int j=1; j<i; j++){
            if (i%j==0 && i!=j) suma+=j;
        }
        if (suma>maxSuma)
        {
            broj = i;
            maxSuma=suma;
        }
    }
    cout<<broj;

    return 0;
}
#include <iostream>
using namespace std;
int main()
{
    int i,n,j;
    cin>>n;
    for(i=1;i<=n;i++)
    {
        for(j=1;j<=n;j++)
        {
            for(int a=1;a<=i;a++)
                cout<<" ";
            else
                cout<<'*';
        }
        cout<<endl;
    }
    return 0;

#include <iostream>
using namespace std;
int main()
{
    int x=-1,p=0;
    do{
        p++;
    }
    while(x++);
    cout<<p<<x;
}



#include <iostream>
using namespace std;
int main()
{
    int x=1,p=0;
    do{
        p++;
    }
    while(x--);
    cout<<p<<x;
}
#include <iostream>
using namespace std;
int main()
{
    int x=-1,p=0;
    while(x++)
        p++;
    cout<<p<<x;
}

#include <iostream>
using namespace std;
int main()
{
    int x=3,y=2;
    float r =0.0;
    r=x/y;
    cout<<r;
    return 0;
}

#include <iostream>
using namespace std;
int main() {
    float r=(1/2);
    cout<<r;
}

#include <iostream>
using namespace std;
int main()
{
    int n;
    cin>>n;
    for(int i=1;i<=n;i++)
    {
        if(i==1)
            cout<<'*';
        if(i>1)
        {
            cout<<'|';
        if(i%2!=0)
        {
            for(int j=1;j<=i;j++)
                cout<<'*';
        }
        }
      cout<<endl;
    }
    return 0;
}

#include <iostream>
using namespace std;
int main()
{
    int n;
    cin>>n;
    for(int i=1;i<=n;i++)
    {
        if(i==1)
            cout<<'*';
        if(i>1)
        {
            cout<<'|';
            if(i%2!=0)
            for(i=2;i<=n;i+=2)
            {
                for(int j=1;j<=i;j++)
                    cout<<'*';
            }
        }
        cout<<endl;
    }
    return 0;
}

#include <iostream>
using namespace std;
int main() {
    char a;
    int br1,suma=0,br=0;
    while (cin.get(a)){
        if (a=='!') break;
        else {

            if (a >= '0' && a <= '9') {
                if (br==1) {
                    suma+=9*br1;
                }
                br1 = a - '0';
                suma+=br1;
                br++;
            }
            else {
                br=0;
                br1=0;
            }
        }

    }
    cout<<suma;

    return 0;
}

#include <iostream>
using namespace std;
int main() {
    char n,suma=0;
    cin>>n;
    suma+=n-'a'+0xA;
    cout<<suma;
    return 0;
}


#include <iostream>
using namespace std;
int main() {
    int n,p=0,i;
    cin>>n;
    for(i=n;i>4;i-=4)
        p++;
    cout<<i;
}

#include <iostream>
using namespace std;
int main()
{
    int i,a[100],golemina;
    cin>>golemina;
    for(i=0;i<golemina;i++)
    {
        cin>>a[i];
        a[i]=(i%2==0)?
    }


    for(i=0;i<golemina;i++)
        cout<<a[i]<<" ";
    return 0;
}

#include <iostream>
#include <iomanip>
using namespace std;
int main()
{
    float a=100*2;
    cout<<std::fixed<< std::setprecision(2)<<a;
    return 0;
}

#include <iostream>
using namespace std;
int main()
{
    int i,a[100],golemina;
    cin>>golemina;
    for(i=0;i<golemina;i++)
        cin>>a[i];
    for(i=0;i<golemina;i++)
    {
        for(int j=0;j<golemina;j++)
        {
            if(a[i]==a[j])
            {
                if(i==j)
                    continue; //nemora ako j=i+1 pocetno
                a[j]+=(j-i);
            }
        }
    }
    for(i=0;i<golemina;i++)
        cout<<a[i]<<" ";
    return 0;
}
#include <iostream>
using namespace std;

int main() {
    const int MAX_SIZE = 100; // Maximum size for the matrix
    int matrix[MAX_SIZE][MAX_SIZE];
    int rows, columns;

    cout << "Enter number of rows: ";
    cin >> rows;
    cout << "Enter number of columns: ";
    cin >> columns;

    // Input elements of the matrix
    cout << "Enter elements of the matrix:" << endl;
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < columns; j++) {
            cin >> matrix[i][j];
        }
    }

    // Calculate the sum of columns
    int columnSum[MAX_SIZE] = {0}; // Array to store the sum of each column

    for (int j = 0; j < columns; j++) {
        for (int i = 0; i < rows; i++) {
            columnSum[j] += matrix[i][j];
        }
    }

    // Display the sum of each column
    cout << "Sum of each column:" << endl;
    for (int j = 0; j < columns; j++) {
        cout << "Column " << j + 1 << ": " << columnSum[j] << endl;
    }

    return 0;
}

#include <iostream>
using namespace std;
int main()
{
    int a[100][100],i,j,redovi,koloni,zbir[100],max_zbir=0,max_kolona;
    cin>>redovi>>koloni;
    for(i=0;i<redovi;i++)
    {
        for(j=0;j<koloni;j++)
        {
            cin>>a[i][j];
        }
    }

    for(i=0;i<redovi;i++)
    {
        for(j=0;j<koloni;j++)
            zbir[j]+=a[i][j];
    }

    for(int o=0;o<koloni;o++)
        cout<<zbir[o]<<" ";

    return 0;
}

#include <iostream>
using namespace std;
int main()
{
    int a[100][100],i,j,redici,koloni,zbir[100];
    cin>>redici>>koloni;
    for(i=0;i<redici;i++)
    {
        for(j=0;j<koloni;j++)
        {
            cin>>a[i][j];
        }
    }

    for(i=0;i<koloni;i++)
    {
        for(j=0;j<redici;j++)
            zbir[i]+=a[j][i];
    }

    cout<<endl;
    for(int c=0;c<koloni;c++)
        cout<<zbir[c]<<" ";
}

#include <iostream>
using namespace std;
int main()
{
    int a[100][100],i,j,golemina,zbir[100];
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
            zbir[i]+=a[j][i];
    }

    cout<<endl;
    for(int c=0;c<golemina;c++)
        cout<<zbir[c]<<" ";
    return 0;
}

#include <iostream>
using namespace std;
int main()
{
    int a[100][100],i,j,golemina;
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
            if(i+j==golemina-1)
                cout<<a[i][j]<<" ";
        }
    }
    return 0;
}


#include <iostream>
using namespace std;
int main()
{
    int a[100][100],i,j,golemina,temp;
    cin>>golemina;
    for(i=0;i<golemina;i++)
    {
        for(j=0;j<golemina;j++)
        {
            cin>>a[i][j];
        }
    }

    for(i=0;i<golemina;i++) //smena na gl dijagonala so sporedna
    {
        for(j=0;j<golemina;j++)
        {
            if(i+j==golemina-1)
                a[i][j]=a[i][golemina-1-j]; //mozhi i bez if samo a[i][i]=...istoto
        }
    }

    for(i=0;i<golemina;i++)
    {
        for(j=0;j<golemina;j++)
        {
            cout<<a[i][j]<<" ";
        }
        cout<<endl;
    }
    return 0;
}

#include <iostream>
using namespace std;

const int MAX_ROWS = 100;
const int MAX_COLS = 100;

void printDiagonals(int matrix[MAX_ROWS][MAX_COLS], int rows, int cols) {
    for (int k = 0; k < rows + cols - 1; k++) {
        for (int i = k, j = 0; i >= 0; i--, j++) {
            if (i < rows && j < cols) {
                cout << matrix[i][j];
                if (i != 0 || j != 0)
                    cout << ",";
            }
        }
        cout << ";";
    }
    cout << endl;
}

int main() {
    int matrix[MAX_ROWS][MAX_COLS];
    int rows, cols;

    cout << "Enter the number of rows and columns: ";
    cin >> rows >> cols;

    cout << "Enter elements of the matrix:" << endl;
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            cin >> matrix[i][j];
        }
    }

    cout << "Diagonals: ";
    printDiagonals(matrix, rows, cols);

    return 0;
}

#include <iostream>
using namespace std;

int main() {
    int matrix[3][4] = {{1, 2, 3, 4}, {5, 6, 7, 8}, {9, 10, 11, 12}};
    int rows = 3;
    int cols = 4;

    // Loop for upper diagonals starting from the first column
    for (int j = 0; j < cols; j++) {
        int i = 0;
        int col = j;
        while (col >= 0 && i < rows) {
            cout << matrix[i][col] << " ";
            i++;
            col--;
        }
        cout << endl;
    }
    return 0;
}

for(i=0;i<redovi;i++) // oti nejkeshe ko sho vlegvav jas
{
for(j=0;j<koloni-2;j++)
{
if(a[i][j]==a[i][j+1] && a[i][j]==a[i][j+2])
{
for(i=0;i<koloni-2;i++)
{
for(j=0;j<redovi;j++)
{
if(a[j][i]==a[j+1][i] && a[j][i]==a[j+2][i])
brojac++;
}
}
}
}


}
cout<<brojac;
return 0;
}




if(a[i][j] == a[i - 1][j] && a[i][j] == a[i + 1][j] &&
a[i][j] == a[i][j - 1] && a[i][j] == a[i][j + 1])
brojac++;
#include <iostream>
using namespace std;
int main()
{
    int n;
    cin >> n;
    if(n%2!=0)
    {
        cout << “GRESKA”;
        return 0;
    }
    int a[n][n];
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<n;j++)
        {
            cin >> a[i][j];
        }
    }

    cout<<endl;
    int m=n/2;
    for(int i=0;i<m;i++)
    {
        for(int j=0;j<m;j++)
        {
            a[i][j]+=a[(n-1)-i][(n-1)-j];
            a[i][j]+=a[i][(n-1)-j];
            a[i][j]+=a[(n-1)-i][j];
            a[i][j]+=a[i][j];
        }
        cout<<a[i][j]<<“ “;
        cout << endl;
    }
    return 0;
}

#include <iostream>
using namespace std;
int main()
{
    int a[100][100],i,j,redovi,koloni;
    cin>>redovi>>koloni;

    for(j=0;j<koloni;j++)
    {
        for(i=0;i<redovi;i++)
        {
            cin>>a[i][j];
        }
    }


    for(i=0;i<redovi;i++)
    {
        for(j=0;j<koloni;j++)
        {
            cout<<a[i][j]<<" ";
        }
        cout<<endl;
    }
    return 0;
}

#include<iostream>
using namespace std;

int fib (int n) {
    if (n==0 || n==1){
        return n;
    } else {
        return fib(n-1) + fib(n-2);
    }
}

double arr (int n) {
    if (n==1 || n==2){
        return n;
    } else {
        return (n-1) * arr(n-1) / (double) n + arr(n-2)/ (double) n;
    }
}

int main (){
    int n;
    cin >> n;

    cout << arr(n);
    return 0;
}

#include <iostream>
using namespace std;

int cikcak(int num, int prev, int direction) {
    if (num == 0) {
        return 1;
    }
    int curr = num % 10;
    if (prev != -1) {
        if (direction == 0 && curr >= prev) {
            return 0;
        } else if (direction == 1 && curr <= prev) {
            return 0;
        }
    }
    return cikcak(num / 10, curr, prev == -1 ? -1 : curr > prev ? 0 : 1);
}

int main() {
    int num;
    cout << "Enter a number: ";
    cin >> num;
    if (cikcak(num, -1, -1)) {
        cout << "1" << endl;
    } else {
        cout << "0" << endl;
    }
    return 0;
}

#include <iostream>
using namespace std;

int cikcak(int n, int digit, int prev, int direction) {
    if (n == 0)
        return 1;
    else {
        if ((direction == 1 && prev > digit) || (direction == -1 && prev < digit))
            return 0;
        else {
            int initialDirection = (n / 10) % 10 < n % 10 ? 1 : -1;
            return cikcak(n / 10, n % 10, (n / 10) % 10, initialDirection);
        }
    }
}

int main() {
    int broj;
    cin >> broj;
    cout << cikcak(broj, broj % 10, (broj / 10) % 10, 0);
    return 0;
}


#include <iostream>
using namespace std;

int par(int a[],int n)
{
    int brojac_pati,i;
    int b[100],m=0;
    for(i=0;i<n;i++)
    {
        brojac_pati=0;
        for(int j=0;j<n;j++)
        {
            if(a[i]==a[j])
                brojac_pati++;
        }
        if(brojac_pati%2==0)
        {
            bool t=true;
            for(int u=0;u<m;u++)
            {
                if(a[i]==b[m])
                {
                    t=false;
                }
            }
            if(t)
            {
                b[m]=a[i];
                m++;
            }
        }
    }
    if(m==0)
        return 0;
    else
    {
        int min=b[0];
        for(i=0;i<m;i++)
        {
            if(b[i]<min)
                min=b[i];
        }
        return min;
    }
}

int main()
{
    int a[100],n,i;
    cin>>n;
    for(i=0;i<n;i++)
        cin>>a[i];
    if(par(a,n)==0)
        cout<<"Nitu eden element ne se pojavuva paren broj pati!";
    else
        cout<<"Najmaliot element koj se pojavuva paren broj pati e "<<par(a,n);
    return 0;
}

#include <iostream>
using namespace std;
int main()
{
    int a[100],n,i;
    cin>>n;
    for(i=0;i<n;i++)
        cin>>a[i];
    int brojac_pati;
    int b[100],m=0;
    for(i=0;i<n;i++)
    {
        brojac_pati=0;
        for(int j=0;j<n;j++)
        {
            if(a[i]==a[j])
                brojac_pati++;
        }
        if(brojac_pati%2==0)
        {
            bool t=true;
            for(int u=0;u<m;u++)
            {
                if(a[i]==b[u])
                    t= false;
            }
            if(t)
            {
                b[m]=a[i];
                m++;
            }
        }
    }
    if(m==0)
        cout<<"Nitu eden";
    else
    {
        int min=b[0];
        for(i=0;i<m;i++)
        {
            if(b[i]<min)
                min=b[i];
        }
        cout<<min<<endl;
    }

    for(i=0;i<m;i++)
        cout<<b[i]<<" ";
    return 0;
}

#include <iostream>
using namespace std;

int cikcak(int n, int prev, int direction) {
    if (n == 0)
        return 1;
    else {
        int currentDigit = n % 10;
        if ((direction == 1 && prev <= currentDigit) || (direction == -1 && prev >= currentDigit)) {
            return 0; // Not a zigzag pattern
        } else {
            return cikcak(n / 10, currentDigit, -direction); // Recursively check remaining digits
        }
    }
}

int main() {
    int broj, direkcija;
    cin >> broj;

    if (broj < 10) {
        cout << "Invalid input: Enter a number with at least two digits.";
        return 1;
    }

    direkcija = (broj / 10) % 10 < broj % 10 ? 1 : -1;

    cout << cikcak(broj / 10, broj % 10, direkcija);
    return 0;
}

#include <iostream>
using namespace std;

int cikcak(int num, int prev, int direction) {
    if (num == 0) {
        return 1;
    }
    int curr = num % 10;
    if (prev != -1) {
        if (direction == 0 && curr >= prev) {
            return 0;
        } else if (direction == 1 && curr <= prev) {
            return 0;
        }
    }
    return cikcak(num / 10, curr, prev == -1 ? -1 : curr > prev ? 0 : 1);
}

int main() {
    int num;
    cout << "Enter a number: ";
    cin >> num;
    if (cikcak(num, -1, -1)) {
        cout << "1" << endl;
    } else {
        cout << "0" << endl;
    }
    return 0;
}


#include <iostream>
#include <cmath>
using namespace std;
int main()
{
    int a[100],golemina,i;
    cin>>golemina;
    for(i=0;i<golemina;i++)
    {
        cin>>a[i];
    }

    int temp=a[0];

    for(int k=0;k< temp;k++)
    {
        for(i=0;i<golemina;i++)
        {
            a[i]=a[i+1];
        }
    }

    for(i=0;i<golemina;i++)
    {
        cout<<a[i]<<" ";
    }

    return 0;
}

#include <iostream>
#include <cmath>
using namespace std;

int main() {
    int a[100], golemina, i;
    cin >> golemina;

    for (i = 0; i < golemina; i++) {
        cin >> a[i];
    }

    int temp = a[0];
    int shiftCount = abs(temp);

    for (int k = 0; k < shiftCount; k++) {
        // Shift elements to the left
        for (i = 0; i < golemina - 1; i++) {
            a[i] = a[i + 1];
        }
    }

    // Fill the remaining positions after conversion with zeros
    for (i = golemina - shiftCount; i < golemina; i++) {
        a[i] = 0;
    }

    for (i = 0; i < golemina; i++) {
        cout << a[i] << " ";
    }

    return 0;
}
#include<iostream>
#include <cstring>
using namespace std;

int main() {
    char str[101];
    cin.getline(str, 101);

    int start, len;
    cin >> start >> len;

//    for (int i = start; i < start + len && i < strlen(str); i++) {
//        cout << str[i];
//    }

//    cout << (str+start);
    char result [101];
    strncpy(result, str+start, len);
    cout << result;
    return 0;
}

#include<iostream>
#include <cstring>
using namespace std;

void clean(char str[101]) {
    for (int i=0;i<strlen(str);i++){
        if (isalpha(str[i])){
            if (islower(str[i])){
                str[i]= toupper(str[i]);
            } else { //golema bukva
                str[i] = tolower(str[i]);
            }
        } else {
            for (int j=i;j<strlen(str);j++){
                str[j]=str[j+1];
            }
            i--;
        }
    }
}

int main () {
    char str [101];
    cin.getline(str,101);

    clean(str);

    cout << str;
    return 0;
}
                                 tochno
#include <iostream>
#include <sstream>
#include <string>

using namespace std;

int main() {
    cout << "Enter text (terminate with '#' on a new line):\n";

    ostringstream oss;
    string line;

    // Read lines of text until '#' is entered on a new line
    while (getline(cin, line) && line != "#") {
        oss << line << '\n';
    }

    string text = oss.str();

    istringstream iss(text);
    string longestLine;
    size_t maxLength = 0;

    while (getline(iss, line)) {
        if (line.length() > maxLength) {
            maxLength = line.length();
            longestLine = line;
        }
    }

    if (maxLength > 0) {
        cout << "Longest line: " << longestLine << endl;
        cout << "Length of the longest line: " << maxLength << endl;
    } else {
        cout << "No lines found!" << endl;
    }

    return 0;
}
                          tochna
#include <iostream>
#include <sstream>
#include <string>

using namespace std;

int main() {
    char a[101];
    while(cin.getline(a,101,'#'))
    {
        cout<<a;
    }
    return 0;
}

#include <iostream>
#include <sstream>
#include <string>
#include <cstring>
using namespace std;

void filter(char a[]) {
    for (int i = 0; i < strlen(a); i++) {
        if (isalpha(a[i])) {
            if (isupper(a[i])) {
                a[i] = tolower(a[i]);
            }
        }
    }
}

int main() {
    char a[101];
    int brojac = 0;

    // Combine all lines until encountering '#'
    stringstream combinedText;
    while (cin.getline(a, 101, '#')) {
        filter(a);
        combinedText << a; // Append each line to the stringstream
    }

    // Process the combined text
    string combinedString = combinedText.str();
    for (int i = 0; i < combinedString.length() - 1; i++) {
        if (isalpha(combinedString[i]) && isalpha(combinedString[i + 1])) {
            char current = tolower(combinedString[i]);
            char next = tolower(combinedString[i + 1]);
            if (current == 'a' || current == 'e' || current == 'i' || current == 'o' || current == 'u') {
                if (next == 'a' || next == 'e' || next == 'i' || next == 'o' || next == 'u') {
                    cout << current << next << endl;
                    brojac++;
                }
            }
        }
    }

    cout << brojac;
    return 0;
}

#include <iostream>
#include <sstream>
#include <string>
#include <cstring>
using namespace std;
int main()
{
    char azbuka[28]={'a','b','c','d','e','f','g','h','i','j','k','l','m','n','o','p','q','r','s','t','u','v','w','x','y','z','\0'};
    cout<<azbuka[5];
    return 0;
}

#include <iostream>
#include <cstring>
using namespace std;

int main() {
    char azbuka[28] = {'a','b','c','d','e','f','g','h','i','j','k','l','m','n','o','p','q','r','s','t','u','v','w','x','y','z'};
    char a[101];
    cin.getline(a, 101);
    int x;
    cin >> x;

    for (int i = 0; i < strlen(a); i++) {
        if (isalpha(a[i])) {
            bool isUpperCase = isupper(a[i]);
            char current = tolower(a[i]); // Convert to lowercase for shifting

            for (int j = 0; j < 26; j++) {
                if (azbuka[j] == current) {
                    int newIndex = (j + x + 26) % 26; // Calculate the new index within azbuka array, handling negative shifts

                    if (isUpperCase) {
                        a[i] = toupper(azbuka[newIndex]); // Maintain uppercase
                    } else {
                        a[i] = azbuka[newIndex]; // Maintain lowercase
                    }
                    break;
                }
            }
        }
    }

    cout << a;
    return 0;
}

#include <iostream>
using namespace std;

int main() {
    int a[100][100], i, j, redovi, koloni;
    cin >> redovi >> koloni;

    // Input matrix elements
    for (i = 0; i < redovi; i++) {
        for (j = 0; j < koloni; j++) {
            cin >> a[i][j];
        }
    }

    int temp = a[0][koloni - 1]; // Store the top-right element

    // Shift elements in the first row to the right
    for (j = koloni - 1; j > 0; j--) {
        a[0][j] = a[0][j - 1];
    }

    int temp2 = a[redovi - 1][koloni - 1]; // Store the bottom-right element

    // Shift elements in the last column upwards
    for (i = redovi - 1; i > 0; i--) {
        a[i][koloni - 1] = a[i - 1][koloni - 1];
    }
    a[1][koloni - 1] = temp; // Move the top-right element to the second row of the last column

    int temp3 = a[redovi - 1][0]; // Store the bottom-left element

    // Shift elements in the last row to the left
    for (j = 0; j < koloni - 1; j++) {
        a[redovi - 1][j] = a[redovi - 1][j + 1];
    }
    a[redovi - 1][koloni - 2] = temp2; // Move the bottom-right element to the second last column

    // Shift elements in the first column downwards
    for (i = redovi - 1; i > 1; i--) {
        a[i][0] = a[i - 1][0];
    }
    a[1][0] = temp3; // Move the bottom-left element to the second row

    // Output the updated matrix
    for (i = 0; i < redovi; i++) {
        for (j = 0; j < koloni; j++) {
            cout << a[i][j] << " ";
        }
        cout << endl;
    }

    return 0;
}

#include <iostream>
#include <cmath>
using namespace std;
int main()
{
    int a;
    cin>>a;
    float koren;
    int proverka;
    koren= sqrt(a);
    proverka= sqrt(a);
    cout<<koren<<" "<<proverka;
    cout<<endl;
    if(koren==proverka)
        cout<<"da";
    else
        cout<<"ne";
    return 0;
}

#include <iostream>
#include <cmath>
using namespace std;
int main()
{
    int i,j,temp1,temp2,cifra,indeks=0;
    cin>>temp1>>temp2;
    while(temp1>0)
    {
        cifra=temp1%10;
        indeks=indeks*10+cifra;
        temp1/=10;
    }
    while(temp2>0)
    {
        cifra=temp2%10;
        indeks=indeks*10+cifra;
        temp2/=10;
    }
    cout<<indeks;
    return 0;
}


Certainly! If you prefer to construct the indeks by merging i and j using while loops, you can modify the code accordingly. Here is an updated version using while loops to merge the indices:

cpp
        Copy code

#include <iostream>
using namespace std;

int main() {
    int a[100][100], i, j, redici, koloni, brojac_indeks, indeks, cifra;

    // Input the number of rows and columns
    cin >> redici >> koloni;

    // Input the array elements
    for (i = 0; i < redici; i++) {
        for (j = 0; j < koloni; j++) {
            cin >> a[i][j];
        }
    }

    // Loop through each column
    for (j = 0; j < koloni; j++) {
        brojac_indeks = 0;

        // Loop through each row for the column
        for (i = 0; i < redici; i++) {
            int merged_index = i * 100 + j; // Merge indices i and j into a single number

            // Check if the merged index matches the array element
            if (a[i][j] == merged_index) {
                brojac_indeks++;
            }
        }

        // Output the count of matching indices for each column
        cout << brojac_indeks << endl;
    }

    return 0;
}

#include <iostream>
using namespace std;

int main() {
    int a[100][100], i, j, golemina;
    cin >> golemina;

    for (i = 0; i < golemina; i++) {
        for (j = 0; j < golemina; j++) {
            cin >> a[i][j];
        }
    }

    for (i = 0; i < golemina; i++) {
        for (j = 0; j < golemina; j++) {
            int sum = 0, count = 0;

            // Calculate sum of neighbors (including diagonals)
            for (int dx = -1; dx <= 1; dx++) {
                for (int dy = -1; dy <= 1; dy++) {
                    int x = i + dx;
                    int y = j + dy;

                    if (x >= 0 && x < golemina && y >= 0 && y < golemina) {
                        sum += a[x][y];
                        count++;
                    }
                }
            }

            // Subtract the current element if it was counted as a neighbor
            sum -= a[i][j];
            count--;

            // Calculate the new value for the current element
            a[i][j] = sum;
        }
    }

    // Display the modified matrix
    for (i = 0; i < golemina; i++) {
        for (j = 0; j < golemina; j++) {
            cout << a[i][j] << " ";
        }
        cout << endl;
    }

    return 0;
}

#include <iostream>
using namespace std;

int main() {
    int a[100][100], i, j, redovi, koloni;
    cin >> redovi >> koloni;

    // Input the elements into the array
    for (i = 0; i < redovi; i++) {
        for (j = 0; j < koloni; j++) {
            cin >> a[i][j];
        }
    }

    // Print the elements in the desired pattern
    for (j = 0; j < koloni; j++) {
        for (i = 0; i <= j && i < redovi; i++) {
            cout << a[i][j] << " ";
        }
        cout << endl;
    }

    return 0;
}

#include <iostream>
#include <string>
#include <cstring>
using namespace std;
int main()
{
    char a[101];
    cin.getline(a,101);
    int pocetok=0;
    for(int i=0;i< strlen(a);i++)
    {
        if(isspace(a[i]))
        {
            for(int j=pocetok;j<i;j++)
                cout<<a[j];
            cout<<endl;
            pocetok=i+1;
        }
    }
    for(int j=pocetok;j< strlen(a);j++)
        cout<<a[j];
    cout<<endl;
    return 0;
}

#include <iostream>
#include <string>
#include <cstring>
using namespace std;

int broenje_svrznici(char a[])
{
    int pocetok=0,brojac_bukvi,brojac_svrznici=0;
    for(int i=0;i< strlen(a);i++)
    {
        brojac_bukvi=0;
        if(isspace(a[i]) || a[i]==',' || a[i]=='.')
        {
            for(int j=pocetok;j<i;j++)
                brojac_bukvi++;
            if(brojac_bukvi>0 && brojac_bukvi<=3)
                brojac_svrznici++;
            pocetok=i+1;
        }
    }
    brojac_bukvi=0;
    for(int j=pocetok;j< strlen(a);j++)
    {
        if(!isspace(a[j]) && a[j]!=',' && a[j]!='.')
            brojac_bukvi++;
    }

    if(brojac_bukvi>0 && brojac_bukvi<=3)
        brojac_svrznici++;

    return brojac_svrznici;
}
int main()
{
    char a[101],max_red[101];
    int max_br_na_svrznici=0;
    while(cin.getline(a,101))
    {
        if(a[0]=='#')
            break;
        if(broenje_svrznici(a)>max_br_na_svrznici)
        {
            max_br_na_svrznici= broenje_svrznici(a);
            strcpy(max_red,a);
        }
    }
    cout<<max_br_na_svrznici<<": "<<max_red;
    return 0;
}

#include <iostream>
using namespace std;
int main()
{
    int i,j,golemina;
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

    for(i=0;i<golemina;i++)
    {
        for(j=0;j<golemina;j++)
        {
            cout<<a[i][j]<<" ";
        }
        cout<<endl;
    }
    cout<<zbor;
    return 0;
}

#include <iostream>
#include <string>
#include <cstring>
using namespace std;

int broenje_svrznici(char a[])
{
    int pocetok=0,brojac_bukvi,brojac_svrznici=0;
    for(int i=0;i< strlen(a);i++)
    {
        brojac_bukvi=0;
        if(isspace(a[i]) || a[i]==',' || a[i]=='.' || a[i]=='!')
        {
            for(int j=pocetok;j<i;j++)
                brojac_bukvi++;
            if(brojac_bukvi>0 && brojac_bukvi<=3)
                brojac_svrznici++;
            pocetok=i+1;
        }
    }

    brojac_bukvi=0;
    for(int j=pocetok;j< strlen(a);j++)
        brojac_bukvi++;
    if(brojac_bukvi>0 && brojac_bukvi<=3)
        brojac_svrznici++;

    return brojac_svrznici;
}
int main()
{
    char a[101],max_red[101];
    int max_br_na_svrznici=0;
    while(cin.getline(a,101))
    {
        if(a[0]=='#')
            break;
        if(broenje_svrznici(a)>max_br_na_svrznici)
        {
            max_br_na_svrznici= broenje_svrznici(a);
            strcpy(max_red,a);
        }
    }
    cout<<max_br_na_svrznici<<": "<<max_red;
    return 0;
}

#include <iostream>
#include <string>
#include <cctype>
using namespace std;

int main()
{
    char azbuka[26] = {'a','b','c','d','e','f','g','h','i','j','k','l','m','n','o','p','q','r','s','t','u','v','w','x','y','z'};
    string a;
    getline(cin, a);
    int x;
    cin >> x;

    for(char &c : a) //vaka raboti
    {
        bool golema = false;

        if(isalpha(c))
        {
            if(isupper(c))
            {
                c = tolower(c);
                golema = true;
            }

            for(int j = 0; j < 26; j++)
            {
                if(azbuka[j] == c)
                {
                    c = azbuka[j + x];
                    break;
                }
            }

            if(golema)
                c = toupper(c);
        }
    }

    cout << a << endl;
    return 0;
}

#include <iostream>
#include <cstring>
#include <cctype>
using namespace std;

int main()
{
    char azbuka[26] = {'a','b','c','d','e','f','g','h','i','j','k','l','m','n','o','p','q','r','s','t','u','v','w','x','y','z'};
    char a[101];
    cin.getline(a, 101);
    int x;
    cin >> x;

    for(int i = 0; i < strlen(a); i++)
    {
        bool golema = false;

        if(isalpha(a[i]))
        {
            if(isupper(a[i]))
            {
                a[i] = tolower(a[i]);
                golema = true;
            }

            for(int j = 0; j < 26; j++)
            {
                if(azbuka[j] == a[i])
                {
                    a[i] = azbuka[(j + x) % 26];
                    break;
                }
            }

            if(golema)
                a[i] = toupper(a[i]);
        }
    }

    cout << a << endl;
    return 0;
}

#include <iostream>
#include <cstring>
#include <cctype>
using namespace std;

int main()
{
    char azbuka[5] = {'a','b','c','d','e'};
    cout<<azbuka[5];
    return 0;
}

                 tochna
#include <iostream>
#include <cstring>
#include <cctype>
using namespace std;

int main()
{
    char a[101],b[101];
    cin.getline(a, 101);
    cin.getline(b, 101);

    for(int i = 0; i < strlen(a); i++)
    {
        for(int j = 0; j < 26; j++)
        {
            if(b[j] == a[i])
            {
                a[i]=b[(j+2)%strlen(b)];
                break;
            }
        }
    }
    cout<<a<<endl;
    return 0;
}


#include <iostream>
#include <cstring>
#include <cctype>
using namespace std;

int main()
{
    char a[101],b[101];
    cin.getline(a, 101);

    for(int i = 0; i < strlen(a); i++)
    {
        b[i]=a[(i+2)%strlen(a)];
    }
    for(int i=0;i< strlen(a);i++)
        cout<<b[i];
    return 0;
}


#include <iostream>
using namespace std;
int main()
{
    int indeks=0,temp1,temp2,i=10,j=30,cifra,obraten=0;
    temp2=j;
    while(temp2>0)
    {
        cifra=temp2%10;
        if(cifra==0)
            indeks=10;
        indeks=indeks*10+cifra;
        temp2/=10;
    }
    if(j%10==0)
        indeks=indeks%100;

    cout<<indeks<<endl;
    temp1=i;
    while(temp1>0)
    {
        cifra=temp1%10;
        indeks=indeks*10+cifra;
        temp1/=10;
    }
    cout<<indeks<<endl;

    while(indeks>0)
    {
        cifra=indeks%10;
        obraten=obraten*10+cifra;
        indeks/=10;
    }
    if(j%10==0)
    {
        obraten*=10;
        if(j%100==0)
            obraten*=10;
    }
    cout<<obraten;
    return 0;
}

mojaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaa
#include <iostream>
using namespace std;
int main()
{
    int indeks=0,temp1,temp2,i=2,j=0,cifra,obraten=0;
    temp2=j;
    while(temp2>0)
    {
        cifra=temp2%10;
        indeks=indeks*10+cifra;
        temp2/=10;
    }

    cout<<indeks<<endl;
    temp1=i;
    while(temp1>0)
    {
        cifra=temp1%10;
        indeks=indeks*10+cifra;
        temp1/=10;
    }
    cout<<indeks<<endl;

    while(indeks>0)
    {
        cifra=indeks%10;
        obraten=obraten*10+cifra;
        indeks/=10;
    }
    if(j%10==0)
    {
        obraten*=10;
        //if(j%100==0)
        //    obraten*=10;
    }
    cout<<obraten;
    return 0;
}

#include <iostream>

int main() {
    // Step 1: Take input for two numbers
    int num1, num2;
    std::cout << "Enter the first number: ";
    std::cin >> num1;

    std::cout << "Enter the second number: ";
    std::cin >> num2;

    // Step 2: Merge the numbers
    int mergedNumber = num1;

    // Keep multiplying the mergedNumber by 10 and add num2
    while (num2 > 0) {
        mergedNumber *= 10;
        mergedNumber += num2 % 10;
        num2 /= 10;
    }

    // Display the merged number
    std::cout << "Merged number: " << mergedNumber << std::endl;

    return 0;
}

#include <iostream>
using namespace std;
int main()
{
    int indeks=0,temp1,temp2,i=0,j=1,cifra,obraten=0;
    temp2=j;
    while(temp2>0)
    {
        cifra=temp2%10;
        indeks=indeks*10+cifra;
        temp2/=10;
    }

    cout<<indeks<<endl;
    temp1=i;
    while(temp1>0)
    {
        cifra=temp1%10;
        indeks=indeks*10+cifra;
        temp1/=10;
    }
    cout<<indeks<<endl;

    while(indeks>0)
    {
        cifra=indeks%10;
        obraten=obraten*10+cifra;
        indeks/=10;
    }
    if(j%10==0)
    {
        obraten*=10;
        //if(j%100==0)
        //    obraten*=10;
    }
    cout<<obraten;
    return 0;
}


#include <iostream>
#include <cmath>
using namespace std;
int main()
{
    int temp,i=110,j=2,broj,mnozhenje;
    temp=j;
    int brojac_cifri_j=0;
    while(temp>0)
    {
        brojac_cifri_j++;
        temp/=10;
    }

    broj=i;
    mnozhenje=pow(10,brojac_cifri_j);
    broj*=mnozhenje;
    broj+=j;
    if(j==0)
        broj*=10;
    cout<<broj;
    return 0;
}

#include <iostream>
using namespace std;
int main()
{
    int a[100][100],i,j,golemina,sp_dolu[100],element;
    cin>>golemina;

    for(i=0;i<golemina;i++)
    {
        for(j=0;j<golemina;j++)
        {
            cin>>a[i][j];
        }
    }

    for(j=0;j<golemina;j++) //chuvam edna(sp_dolu_levo)
    {
        for(i=0;i<golemina;i++)
        {
            if(i+j==golemina-1 && i>=golemina/2 && j<golemina/2)
                sp_dolu[j]=a[i][j];
        }
    }

    for(i=golemina-1;i>golemina/2-1;i++) //sp dolu
    {
        for(j=golemina-1;j>=0;j++)
        {
            if(i==j)
                element=a[i][j];
            if(i+j==golemina-1)
                a[i][j]=element;
        }
    }

    for(j=golemina-1;j>golemina/2-1;j++) //gl dolu
    {
        for(i=0;i<golemina;i++)
        {
            if(i+j==golemina-1)
                element=a[i][j];
            if(i==j)
                a[i][j]=element;
        }
    }

    for(i=0;i<golemina/2;i++) //sp gore
    {
        for(j=0;j<golemina;j++)
        {
            if(i==j)
                element=a[i][j];

            if(i+j==golemina-1) //&& i<golemina/2 && j<=golemina/2
                a[i][j]=element;
        }
    }

    for(j=0;j<golemina/2;j++) //gl gore
    {
        for(i=0;i<golemina;i++)
        {
            if(i==j)
                a[i][j]=sp_dolu[j];
        }
    }

    for(i=0;i<golemina/2;i++)
        cout<<sp_dolu[i]<<" ";

    for(i=0;i<golemina;i++)
    {
        for(j=0;j<golemina;j++)
        {
            cout<<a[i][j]<<" ";
        }
        cout<<endl;
    }
    return 0;
}

#include <iostream>
using namespace std;

int main() {
    int a[100][100], i, j, redovi, koloni;
    cin >> redovi >> koloni;

    // Input matrix
    for (i = 0; i < redovi; i++) {
        for (j = 0; j < koloni; j++) {
            cin >> a[i][j];
        }
    }

    int temp = a[0][koloni - 1]; // Save the top-right element

    // Move elements in the first row
    for (j = koloni - 1; j > 0; j--)
        a[0][j] = a[0][j - 1];

    int temp2 = a[redovi - 1][koloni - 1]; // Save the bottom-right element

    // Move elements in the last column
    for (i = redovi - 1; i > 0; i--)
        a[i][koloni - 1] = a[i - 1][koloni - 1];
    a[1][koloni - 1] = temp;

    int temp3 = a[redovi - 1][0]; // Save the bottom-left element

    // Move elements in the last row
    for (j = 0; j < koloni - 1; j++)
        a[redovi - 1][j] = a[redovi - 1][j + 1];
    a[redovi - 1][koloni - 2] = temp2;

    // Move elements in the first column
    for (i = redovi - 1; i > 0; i--)
        a[i][0] = a[i - 1][0];
    a[1][0] = temp3;

    // Print the modified matrix
    for (i = 0; i < redovi; i++) {
        for (j = 0; j < koloni; j++) {
            cout << a[i][j] << " ";
        }
        cout << endl;
    }

    return 0;
}

#include <iostream>

using namespace std;

int main() {
    // Assuming golemina is the size of the 2D array
    int golemina = 5; // Replace this with the actual size of your array
    int a[5][5]; // Replace with your array declaration

    // Initialize your array before using it

    // Your original code with corrections
    for (int i = 0; i < golemina; i++) {
        for (int j = 0; j < golemina; j++) {
            if (a[i][j] > 0) {
                a[i][j] = a[i - 1][j] + a[i + 1][j] + a[i][j - 1] + a[i][j + 1];
                if (i == 0)
                    a[i][j] -= a[i + 1][j];
                if (i == golemina - 1)
                    a[i][j] -= a[i - 1][j];
                if (j == 0)
                    a[i][j] -= a[i][j + 1];
                if (j == golemina - 1)
                    a[i][j] -= a[i][j - 1];
            }
        }
    }

    // Print the result
    for (int i = 0; i < golemina; i++) {
        for (int j = 0; j < golemina; j++) {
            cout << a[i][j] << " ";
        }
        cout << endl;
    }

    return 0;
}

#include <iostream>
#include <cstring>
using namespace std;
bool eSamoglaska(char bukva)
{
    if(bukva == 'a' || bukva == 'e' || bukva == 'i' || bukva == 'o' || bukva == 'u')
    {
        return true;
    }
    else
    {
        return false;
    }
}

int main()
{
    char recenica[901];
    cin.get(); //preskoknuvame enter da ne go smeta kako karakter
    int counter = 0; //za pojavuvanjata na site stringovi koi gi vnesuvame
    while(cin.getline(recenica, 900) && recenica[0]!='#')
    {
        for(int i=0;i<strlen(recenica);i++)
        {
            if(eSamoglaska(recenica[i]) && eSamoglaska(recenica[i+1]))
            {
                char a, b;
                a = tolower(recenica[i]);
                b = tolower(recenica[i+1]);
                cout<<a<<b<<endl;
                counter++;
            }
        }
    }
    cout<<counter<<endl;
    return 0;
}

#include <iostream>
using namespace std;
#define MAX_LENGHT =100000000000000000000;
int poramnuvanje(int n) {
    if (n == 0)
        return 0;
    else {
        int cifra = n % 10;
        if (cifra == 9)
            return 7 + poramnuvanje(n / 10)*10;
        else
            return cifra+ poramnuvanje(n / 10)*10;

    }
}
int main()
{
    int broj;
    cin>>broj;
    cout<<poramnuvanje(broj);
    return 0;
}


                                  neprekinata dropka
#include <iostream>
using namespace std;

float v(int a[], int n, int i)
{
    if(i==n-1)
    {
        return a[n-1];
    }
    else
    {
        return a[i] /v(a,n,i+1);
    }
}


int main()
{
    int n;
    cin >> n;
    int a[n];
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }
    float dropka = v(a,n,0);
    cout<<dropka<<endl;
    return 0;
}
                       vazhno

#include <iostream>
using namespace std;
int main()
{
    char a[2]={'1','2'};
    int br=0;
    for(int i=0;i<2;i++)
    {
        br=br*10+(a[i]-'0');
    }
    br+=3;
    cout<<br;
}
 ------------------------------
 #include <iostream>
using namespace std;

int cikcak(int n,int direction)
{
    if(n<10)
        return 1;
    else
    {
        if((direction==1 && (n/10)%10>=n%10) ||  direction==-1 && (n/10)%10<=n%10)
            return 0;
        else
        {
            return cikcak(n/10,-direction);
        }
    }
}

int main()
{
    int broj,direkcija;
    cin>>broj;
    if(broj<10)
    {
        cout<<0;
        return 0;
    }
    if((broj/10)%10<broj%10)
        direkcija=1;
    else
        direkcija=-1;
    cout<<cikcak(broj,direkcija);
    return 0;
}

#include <iostream>
using namespace std;

bool Interesen(int n,int direction)
{
    if(n==0)
        return true;
    else
    {
        if(direction==1 && (n%10)%2!=0 || direction==-1 && (n%10)%2==0)
            return false;
        else
            return Interesen(n/10,-direction);
    }
}

int main()
{
    int br,direc;
    cin>>br;
    if((br%10)%2==0)
        direc=1;
    else
        direc=-1;
    cout<<Interesen(br,direc);
    return 0;
}
                         kol
#include <iostream>
using namespace std;
int main()
{
    int i,j,golemina;
    char a[100][100];
    cin>>golemina;
    for(i=0;i<golemina;i++)
    {
        for(j=0;j<golemina;j++)
        {
            if(j==0 || j==golemina-1)
                a[i][j]='%';
            else if(i==0 || i==golemina-1)
                a[i][j]='@';
            else
                a[i][j]='.';
        }
    }
    for(i=0;i<golemina;i++)
    {
        for(j=0;j<golemina;j++)
        {
            cout<<a[i][j];
        }
        cout<<endl;
    }
    return 0;
}

#include <iostream>
using namespace std;
int main()
{
    int i,j,golemina;
    char a[100][100];
    cin>>golemina;
    for(i=golemina-1;i>=0;i--)
    {
        for(j=i;j>=0;j--)
        {
            cout<<a[i][j];
        }
        cout<<endl;
    }
    return 0;
}
                                najmali 5
#include <iostream>
using namespace std;
int main()
{
    int broj,m=0,a[100],i;
    while(cin>>broj)
    {
        a[m]=broj;
        m++;
    }
    for(int j=0;j<5;j++)
    {
        int min=a[0];
        int min_indeks=0;
        for(i=0;i<m;i++)
        {
            if(a[i]<min)
            {
                min=a[i];
                min_indeks=i;
            }
        }
        cout<<min<<" ";
        for(int k=min_indeks;k<m-1;k++)
        {
            a[k]=a[k+1];
        }
    }        m--;

    return 0;
}
                          continue;
#include <iostream>
using namespace std;
int main()
{
    int broj,m=0,a[100],i,j,b[100],k=0,brojac,b_ne,max_brojac=0,max_el;
    while(cin>>broj)
    {
        a[m]=broj;
        m++;
    /
    cin>>m;
    for(i=0;i<m;i++)
        cin>>a[i];
    max_el=a[0];
    for(i=0;i<m;i++)
    {
        brojac=0;
        b_ne=0;
        for(j=0;j<k;j++)
        {
            if(a[i]==b[j])
            {
                b_ne++;
                break;
            }
        }
        if(b_ne!=0)
           continue;
        for(j=0;j<m;j++)
        {
            if(a[i]==a[j])
            {
                brojac++;
            }
        }
        if(brojac>max_brojac)
        {
            max_brojac=brojac;
            max_el=a[i];
        }
        b[k]=a[i];
        k++;
    }
    cout<<max_el<<" "<<max_brojac;
    return 0;
}

#include <iostream>
using namespace std;
int main()
{
    int m=0,a[100],i,j,b[100],k=0,brojac=0,b_ne,max_brojac=0,max_el;
    cin>>m;
    for(i=0;i<m;i++)
        cin>>a[i];
    for(i=0;i<m;i++)
    {
        b_ne=0;
        for(j=0;j<k;j++)
        {
            if(a[i]==b[j])
            {
                b_ne++;
                break;
            }
        }
        if(b_ne!=0)
            continue;
       // if(a[i]==5)
       //     brojac++;
        else
            cout<<a[i]<<" ";
        b[k]=a[i];
        k++;
    }
    cout<<brojac;
    return 0;
}

#include <iostream>
#include <cstring>

using namespace std;

int main()
{
    int suma_uplata, tip, max_tip;
    float koef, max_koef = -1.0, proizvod_koef = 1.0;  // Initialize max_koef to -1.0

    cin >> suma_uplata;
    cin.ignore(); // Remove this line

    char a[10], max_a[10];

    while (cin.getline(a, 10))
    {
        if (a[0] == '#')
            break;

        cin >> tip >> koef;
        proizvod_koef *= koef;

        if (koef > max_koef)
        {
            max_koef = koef;
            max_tip = tip;
            strcpy(max_a, a);
        }

        cin.ignore(); // Ignore the newline character after reading koef
    }

    if (max_koef >= 0.0)  // Check if any valid input was encountered
    {
        cout << max_a << " " << max_tip << " " << max_koef << endl;
        cout << float(suma_uplata) * proizvod_koef;
    }
    else
    {
        cout << "No valid input found." << endl;
    }

    return 0;
}

#include <iostream>
using namespace std;

int main()
{
    int suma_uplata, tip,i=0,max_tip;
    float koef,max_koef,zbirk;
    const int l=9;
    bool u=0;
    char niz[l], max[l];
    cin>>suma_uplata;
    cin.ignore();
    cin.getline(max, l, ' ');
    while(max[i]!='\0')
    {
        if(max[i]=='#')
            niz[0]='#';
        i++;
    }
    cin>>max_tip>>max_koef;
    zbirk=max_koef;
    while(niz[0]!='#')
    {
        cin.ignore();
        cin.getline(niz, l, ' ');
        if(niz[0]=='#')
            continue;
        cin>>tip>>koef;
        zbirk=zbirk*koef;
        if(koef>max_koef)
        {
            i=0;
            max_koef=koef;
            max_tip=tip;
            while(niz[i]!='\0')
            {
                max[i]=niz[i];
                i++;
            }
            max[i]='\0';
        }
    }
    i=0;
    while(max[i]!='\0')
        cout<<max[i++];
    cout<<" "<<max_tip<<" "<<max_koef<<endl<<suma_uplata*zbirk;
}

#include<iostream>
#include <cstring>

using namespace std;

int main() {

    int sum;
    cin>>sum;
    char code[10];
    int type;
    double coefficient;

    char maxCode[10] = " ";
    int maxType=0;
    double maxCoefficient=0;
    double allCoefficient = 1.0;

    while(cin>>code>>type>>coefficient){
        allCoefficient*=coefficient;
        if(coefficient>maxCoefficient){
            maxCoefficient=coefficient;
            maxType = type;
            strcpy(maxCode, code);
        }
    }
    cout<<maxCode<<" ";
    cout<<maxType<<" "<<maxCoefficient;
    double result =  allCoefficient * sum;
    cout<<endl;
    cout<<result;
}

#include<iostream>
#include <cstring>

using namespace std;

int main()
{
    char a[10];
    cin>>a;
    cout<<a;
    return 0;
}

#include <iostream>
#include <cstring>
#include <cctype>
#include <math.h>
using namespace std;

int kolko_cifr(int n){
    int cifre=0;
    if(n==0){
        return 1;
    }
    while(n){
        n/=10;
        cifre++;
    }
    return cifre;
}
int main() {

    int n,m;
    cin>>n>>m;
    int matrica[120][120];
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            cin>>matrica[i][j];
        }
    }
    int broj;
    for(int j=0;j<m;j++){
        int br_index=0;
        int cifre= kolko_cifr(j);
        for(int i=0;i<n;i++){
            if(j<10){
                broj=i*10+j;
            }
            else if(j<100){
                broj=i*100+j;
            }
            else  broj=i*1000+j;

            if(broj==matrica[i][j]){
                br_index++;
            }
        }
        cout<<br_index<<endl;
    }


    return 0;
}

#include <iostream>
using namespace std;
int main()
{
    int a[100][100],i,j,redovi,koloni;
    cin>>redovi>>koloni;
    for(i=0;i<redovi;i++)
    {
        for(j=0;j<koloni;j++)
        {
            cin>>a[i][j];
        }
    }
    int m=2;


    for(j=0;j<koloni;j++)
    {
        if(j<=koloni/2)
        {
            for(i=0;i<=j;i++)
                cout<<a[i][j]<<" ";
            cout<<endl;
        }
        else
        {
            for(i=0;i<=j-m;i++)
                cout<<a[i][j]<<" ";
            cout<<endl;
            m+=2;
        }
    }
    return 0;
}

#include <iostream>
#include <cstring>
using namespace std;
int main()
{
    char a[101];
    cin.getline(a,101);
    int pocetok=3;
    int dolzhina=2;
    char zbor[101];
    strncpy(zbor,a+pocetok,dolzhina);
    for(int i=0;i<dolzhina;i++)
    {
        cout<<zbor;
    }
    return 0;
}
*/
#include <iostream>
#include <cstring>
using namespace std;
int main()
{
    int niza[100],a;
    int n,i,vnesvach;
    for(i=0;i<8;i++)
        niza[i]=0;
    cin>>n;
    for(i=0;i<n;i++)
    {
        cin>>a;
        vnesvach=a;
        niza[vnesvach]++;
    }
    int do_broj;
    for(i=7;i>=0;i--)
    {
        if(niza[i]!=0)
        {
            do_broj=i;
            break;
        }
    }
    int j;
    for(j=0;j<=do_broj;j++)
    {
        cout<<j<<": "<<niza[j]<<endl;
    }
    return 0;
}