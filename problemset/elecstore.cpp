#include <bits/stdc++.h>
using namespace std;

struct Product{
    int id;
    string name;
    double price;
    int quantity;


    Product(){
        id = -1;
        name = "";
        price = 0;
        quantity = 0;
    }

    void read(){
        cout << "Enter id & name & quantity : \n";
        cin >> id >> name >> price >> quantity;
    }

};

struct CartItem{
    Product product;
    int quantity;

    CartItem(){
        quantity = 0;
    }
    
    void q_read(){
        cout << "Enter quantity for " << product.name;
        cin >> quantity;
    }
    void print() const{
        cout << "product name: " << product.name << "\nproduct id: " << product.id << "\nproduct quanitity: " << 
        quantity << "\nproduct total price " << quantity*product.price;
    }
};

struct Cart{
    vector<CartItem> cartitem;
    int total_price;
    Cart(){
        total_price = 0;
    }
    bool addProduct(Product p, int quantity){
        if(p.quantity < quantity){
            cout << "Not enough stock.\n"; 
            return false;
        }

        CartItem item;
        item.product = p;
        item.quantity = quantity;
        cartitem.push_back(item);
        total_price += (quantity * p.price);
        p.quantity -= quantity;

        
        return true;
    }

    bool checkout(string name, int money){
        if(money < total_price){
            cout << "Not enough.";
            return false;
        }
        if(money < 0){
            cout << "invalid number.\n";
            return false;
        }
        else{
            cout << "successfully paid.\n";
            cartitem.clear();
            total_price = 0;
            return true;
        }
    }

    void printCart() {
        cout << "\nCart Items:\n";
        for(const auto& item : cartitem) {
            item.print();
        }
        cout << "Total Price: " << total_price << "\n";
    }

};

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    Product product1, product2;
    product1.read();
    product2.read();

    Cart cart;
    int quantity;

    cout << "Enter quantity for " << product1.name << ": ";
    cin >> quantity;
    cart.addProduct(product1, quantity);

    cout << "Enter quantity for " << product2.name << ": ";
    cin >> quantity;
    cart.addProduct(product2, quantity);

    cart.printCart();

    int money;
    cout << "Enter the money you have: ";
    cin >> money;

    string name;
    cout << "Enter your name: ";
    cin >> name;

    cart.checkout(name, money);

    return 0;
}