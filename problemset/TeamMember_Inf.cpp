#include <bits/stdc++.h>
using namespace std;

struct TeamMember{
    int id;
    string name;
    string role;
    int years_of_experience;

    TeamMember(){
        id = -1;
        name = "";
        role = "";
        years_of_experience = 0;
    }

    void read(){
        cout << "Enter id & name & role & years_of_experience: \n";
        cin >> id >> name >> role >> years_of_experience ;
    }

    void print(){
        cout << "id: " << id << " name: " << name << " role: " << role << " years_of_experience: " << years_of_experience << "\n";
    }

    bool isExperienced(){
        if(years_of_experience >= 3) return true;
        return false;
    }
};

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    TeamMember team;

    team.read();
    team.print();

    if(team.isExperienced()){
        cout << "is experienced.\n";
    }
    else{
        cout << "is not experienced.\n";
    }

    return 0;
}