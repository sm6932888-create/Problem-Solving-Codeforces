#include <bits/stdc++.h>
using namespace std;

struct player{
    int score;
    string name;
    int id;
    int num_of_ply;

    player(){
        score = 0;
        name = "";
        id = -1;
        num_of_ply = 0;
    }

    void read(){
        cout << "Enter name & id & score : \n";
        cin >> name >> id >> score;
    }

    void edit_score(int new_score){
        score += new_score;
    }

    void print() const{
        cout << "name : " << name << " id : " << id << " score : " << score << "\n";
    }
   
};

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    int numPlayers;
    cout << "Enter number of players: \n";
    cin >> numPlayers;

    vector<player> Player(numPlayers);

    for(int i=0;i<numPlayers;++i){
        cout << "player " << i+1 << " : \n";
        Player[i].read();
    }

    int new_score, ply_num;
    cout << "Enter new score and player number : \n";
    cin >> new_score >> ply_num;

    Player[ply_num-1].edit_score(new_score);

    cout << "Updated Player Info:\n";
    Player[ply_num - 1].print();

    sort(Player.begin(), Player.end(), [](const player &a, const player &b){
        return a.score > b.score;
    });

    int rank = 1;
    for (const auto &p : Player){
        cout << "Rank #" << rank++ << " - ";
        p.print();
    }
    
    return 0;
}