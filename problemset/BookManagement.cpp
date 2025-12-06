#include <bits/stdc++.h>
using namespace std;

struct book{
    int id;
    string title;
    string author;
    int quantity, borrow;

    book(){
        id = -1;
        title = "";
        author = "";
        quantity = borrow = 0;
    }

    void read(){
        cout << "Enter id & title & author & quantity: \n";
        cin >> id >> title >> author >> quantity;
        borrow = 0;
    }

    void print(){
        cout << "id: " << id << " title: " << title << " author: " << author << " quantity: " << quantity << "\n";
    }

    bool borrowBook(){
        if(quantity - borrow == 0) return false;
        borrow++;
        return true;
    }
    
    bool returnBook (){
        if(borrow == 0){
            return false;
        }
       --borrow;
       return true;
    }


};

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    book Book;

    Book.read();
    if(Book.borrowBook()){
        cout << "Book borrowed successfully\n";
    }
    else{
        cout << "Book is not avilable\n";
    }

    if(Book.returnBook()){
        cout<<"Book has returned successfully\n";
    }
    else{
        cout << "Failed\n";
    }

    return 0;
    
}