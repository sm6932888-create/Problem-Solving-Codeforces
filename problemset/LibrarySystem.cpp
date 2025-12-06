#include <bits/stdc++.h>
using namespace std;

const int MAX = 10;

struct Library{
    int id;
    string name;
    
    Library(){
        id = -1;
        name = "";
    }

    void read(){
        cout << "Enter id & name: \n";
        cin >> id >> name;
    }

    void print(){
        cout << "id: " << id << " name: " << name << "\n";
    }


};

struct Book{
    int b_id;
    string b_name;
    string author;
    int quantity, borrowed;

    Book(){
        b_id = -1;
        b_name = "";
        author = "";
        quantity = 0;
    }

    void read_book(){
        cout << "Enter book id & name & author & quantity: \n";
        cin >> b_id >> b_name >> author >> quantity;
    }

    void print_book(){
        cout << "book details : \n" << "id: " << b_id << "\n"
        <<"name: " << b_name << "\n" << "author: " << author << "\n";   
    }

    bool search_by_title(string _name){
       return _name == b_name;
    }
};

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    Library library;
    library.read();

    Book book[MAX];

    int added = 0;

    cout << "Enter number of  books. \n";
    cin >> added;
    
    if(added > MAX ) added = MAX;

    for(int i=0;i<added;++i){
        cout << "Enter book " << i+1 << " --> ";
        book[i].read_book();
    }

    string str;
    cin >> str;
    bool found = false;
    for(int i=0;i<added;++i){
        if(book[i].search_by_title(str)){
            found =  true;
            cout << "Book is available. \n";
            book[i].print_book();
        }
    }

    if(!found){
        cout << "The book you have searched is not available at the moment.\n please try again later. \n";
    }

    return 0;
}