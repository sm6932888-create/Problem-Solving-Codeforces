#include <iostream>
#include <ctime>
using namespace std;

int main(){
    int num;
    int guess;
    int tries;

    srand(time(NULL));
    num = (rand() % 100) + 1;
 
    cout << "******NUMBER GUESSING GAME*******\n";

    do{
        cout << "Enter your guess : \n";
        cin >> guess;

        if(guess > num) cout << "TOO HIGH!\n";
        else if(guess < num) cout << "TOO LOW!\n";
        else{
            cout << "CORRECT!\n";
        }
    }while(guess != num);

    cout << "**************************************\n";
    return 0;
}