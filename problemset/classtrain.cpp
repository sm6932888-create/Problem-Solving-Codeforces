#include <bits/stdc++.h>
using namespace std;

template <typename T>
class CalculatorBox {
private:

    T value;

public:

    CalculatorBox(T v) {
        value = v;
    }

    void add(T x) {
        value += x;
    }

    T getValue() {
        return value;
    }
};

int main() {
    CalculatorBox<int> intBox(10);
    intBox.add(5);
    cout << "Int Box: " << intBox.getValue() << "\n";

    CalculatorBox<double> doubleBox(3.5);
    doubleBox.add(2.1);
    cout << "Double Box: " << doubleBox.getValue() << "\n";

    CalculatorBox<string> strBox("Hello ");
    strBox.add("World!");
    cout << "String Box: " << strBox.getValue() << "\n";

    return 0;
}