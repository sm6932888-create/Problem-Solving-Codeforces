#include <iostream>
using namespace std;

struct Book {
    string name;
    int quantity;
    int borrowed;

    void read() {
        cout << "Enter book name and quantity: ";
        cin >> name >> quantity;
        borrowed = 0;
    }

    void print() {
        cout << "Book: " << name << ", Available: " << quantity - borrowed << "\n";
    }

    bool borrow() {
        if (borrowed < quantity) {
            borrowed++;
            return true;
        }
        return false;
    }

    void return_copy() {
        if (borrowed > 0)
            borrowed--;
    }
};

int main() {
    Book book;
    book.read();

    int choice;
    while (true) {
        cout << "\n1. Borrow\n2. Return\n3. Show Info\n4. Exit\n";
        cin >> choice;

        if (choice == 1) {
            if (book.borrow())
                cout << "Book borrowed successfully\n";
            else
                cout << "No copies available\n";
        } else if (choice == 2) {
            book.return_copy();
            cout << "Book returned\n";
        } else if (choice == 3) {
            book.print();
        } else {
            break;
        }
    }

    return 0;
}
