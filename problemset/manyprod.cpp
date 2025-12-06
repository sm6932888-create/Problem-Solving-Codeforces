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

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n;
    cout << "Enter number of products: ";
    cin >> n;

    vector<Product> products(n);
    for (int i = 0; i < n; ++i) {
        cout << "Product " << i + 1 << ":\n";
        products[i].read();
    }

    Cart cart;

    while (true) {
        int product_id, quantity;
        cout << "\nEnter product ID to add to cart (or -1 to checkout): ";
        cin >> product_id;

        if (product_id == -1) break;

        bool found = false;
        for (auto &product : products) {
            if (product.id == product_id) {
                cout << "Enter quantity: ";
                cin >> quantity;

                if (cart.addProduct(product, quantity)) {
                    cout << "Added successfully!\n";
                    product.quantity -= quantity;  // تقليل الكمية من المتجر
                } else {
                    cout << "Not enough quantity in stock.\n";
                }
                found = true;
                break;
            }
        }

        if (!found) {
            cout << "Product not found.\n";
        }
    }

    cout << "\nEnter your name: ";
    string name;
    cin >> name;

    cout << "Enter your money: ";
    int money;
    cin >> money;

    cart.checkout(name, money);

    return 0;
}
