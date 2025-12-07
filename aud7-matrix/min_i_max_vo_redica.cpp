#include <iostream>
#include <iomanip>
using namespace std;
int main()
{
    int a[100][100],i,j,redici,koloni,min,max;
    double razlika;
    cin>>redici>>koloni;
    for(i=0;i<redici;i++)
    {
        for(j=0;j<koloni;j++)
        {
            cin>>a[i][j];
        }
    }

    for(i=0;i<redici;i++)
    {
        min=a[i][0];
        max=a[i][0];
        for(j=0;j<koloni;j++)
        {
            if(a[i][j]<min)
                min=a[i][j];
            else if(a[i][j]>max)
                max=a[i][j];
        }

        for(j=0;j<koloni;j++)
        {
            a[i][j]+=min;  //razlika=double((a[i][j]-min))/(max-min);   a[i][j]=razlika;

        }
        cout<<"Redica "<<i+1<<": min="<<min<<", max="<<max<<endl;
    }

    for(i=0;i<redici;i++)
    {
        for(j=0;j<koloni;j++)
        {
            cout<<std::fixed<<std::setprecision(2) <<a[i][j]<<" ";
        }
        cout<<endl;
    }
    return 0;
}
