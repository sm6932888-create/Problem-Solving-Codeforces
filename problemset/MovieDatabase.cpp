#include <bits/stdc++.h>
using namespace std;

struct Movie{
    int id;
    int year;
    string title;
    int rating;

    Movie(){
        id = -1;
        year = 0;
        title = "";
        rating = 0;
    }

    void read(){
        cout<< "Enter id & year & title & rating: ";
        cin >> id >> year;
        cin.ignore();
        getline(cin, title);
        cin >> rating;
    }

    void rateMovie(int newRate){
        rating = newRate;
    }
};

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    Movie movie;

    movie.read();

    int rate;
    cin>>rate;
    movie.rateMovie(rate);

    return 0;
}