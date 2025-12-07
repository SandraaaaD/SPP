#include <iostream>
#include <cstring>
#include <cmath>
using namespace std;
int main()
{
    int i,j,redici,koloni;
    cin>>redici>>koloni;

    int fields[100][100];
    for(i=0;i<redici;i++)
    {
        for(j=0;j<koloni;j++)
        {
            fields[i][j]=0;
        }
    }
    fields[0][0]=1;

    int appleI, appleJ; //koordinati na jabolkoto
    cin>>appleI>>appleJ;

    cin.ignore(); //za da se ignorira noviot red posle brojkata appleJ //mozhi i cin.get
    char commands[1001];
    cin.getline(commands,1001);
    // cout<<redici<<" "<<koloni<<" "<<appleI<<" "<<appleJ<<endl;
    // cout<<commands;
    int snakeI=0,snakeJ=0; //pochetni na zmijata
    int dI=1,dJ=0; //nasoka na zmijata (gleda nadolu)

    for(i=0;i< strlen(commands);i++)
    {
        char command=commands[i];
        switch (command)
        {
            case 'F':
                break;
            case 'L':
                if(dJ!=0)
                    dJ*=-1;
                swap(dI,dJ);
                break;
            case 'R':
                if(dJ==0)
                    dI*=-1;
                swap(dI,dJ);
                break;
            default:
                cout<<"Error";
                return 0;

        }
        /*switch (command) {
            case 'L':
            case 'R':
                if (dJ==0){
                    if (command=='R'){
                        dI*=-1;
                    }
                    swap(dI, dJ);
                } else { //dj == 1 ili -1
                    if (command=='L'){
                        dJ*=-1;
                    }
                    swap(dI, dJ);
                }
                break;
            case 'F':
                break;
            default:
                cout << "ERROR";
                return 0;
        }*/

        snakeI+=dI;
        snakeJ+=dJ;

        if(snakeI==appleI && snakeJ==appleJ)
        {
            cout<<"NJAM";
            return 0;
        }
        if(snakeI<0 || snakeI>=redici || snakeJ<0 || snakeJ>=koloni) //i ednakvo oti to e izlez vejke 5 reda do 4ti se odi
        {
            cout<<"Game Over Auch";
            return 0;
        }
        if(fields[snakeI][snakeJ]==1)
        {
            cout<<"Game Over Auch";
            return 0;
        }
        else
            fields[snakeI][snakeJ]=1; //na krajot oti ako go napisham gore odma ke kazhi deka ima stapnato

    }
    cout<<"GAMEOVER"; //gi pominavme site komandi i nikogash nemashe return 0;

    return 0;
}

