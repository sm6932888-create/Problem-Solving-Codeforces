#include <bits/stdc++.h>
using namespace std;

struct Student{
    int id;
    string name;
    double gpa;

    void read(){
        cout << "Enter id & name & gpa: ";
        cin >> id >> name >> gpa;
    }

    void print(){
        cout << "id: " << id << " name: " << name << " gpa: " << gpa << "\n";
    }

    bool passed() {
        return gpa >= 2.0;
    }
};

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    Student student;
    student.read();
    student.print();

    if(student.passed()){
        cout << student.name << " has passed.\n";
    }
    else{
        cout << student.name << " has failed.\n";
    }

    return 0;
}