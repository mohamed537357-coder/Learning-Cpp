#include <iostream>
#include <windows.h>
using namespace std;
int main()
 {
    // variables
    int hours = 0;
    int min = 0;
    int sec = 0;
    // end of variables

    cout << " Hours :" << endl;
    cin >> hours;

    cout << " Min :" << endl;
    cin >> min;

    cout << " Sec :" << endl;
    cin >> sec;

    while (true){
        system("cls");
        if(sec>59){
            min++;
            sec = 0;
        }
        if(min>59){
            hours++;
            min = 0;
        }
        if(hours>23){
            hours = 0;
        }

        cout << hours << ":" << min <<":" << sec << endl;
        sec++;
        Sleep(900);
    }
    

    return 0;
 }