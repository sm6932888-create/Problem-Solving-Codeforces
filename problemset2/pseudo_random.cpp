#include <iostream>
#include <ctime>
using namespace std;

int main(){
    //pseudo random numbers = not truly random (but close)
    
    srand(time(NULL));
    int num = (rand() % 6) + 1; // output a random number between 1 to 6
    cout << num << '\n';
}