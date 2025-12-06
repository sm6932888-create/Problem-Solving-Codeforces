#include <bits/stdc++.h>
using namespace std;

struct Student{
    int id;
    string name;
    double gpa;
    string departmentname;

    Student(){
        id = -1;
        name = "";
        gpa = 0;
        departmentname = "";
    }

    void read(){
        cout << "Enter student id, name, gpa & department: ";
        cin >> id >> name >> gpa >> departmentname; 
    }

    void print(){
        cout << "student details: \n" << "id: " << id << "\n" 
        << "name: " << name << "\n" << "gpa: " << gpa << "\n"
        << "departmentname: " << departmentname << "\n";
    }

};

struct Department{
    int max_students;
    string name;
    Student students[100];
    int count;

    Department(){
        max_students = 0;
        name = "";
        count = 0;
    }

    void D_read(){
        cout << "Enter max number of students & name of the department: ";
        cin >> max_students >> name;

    }
    
    bool add_student(Student s){
        if(count >= max_students) return false;
        
        if(s.departmentname == name){
            students[count++] = s;
            return true;
        }
        return false;
    }

    void print_students(){
        cout << "Department: " << name << "\n";
        for (int i = 0; i < count; ++i){
            students[i].print();
        }
    }

    double average_gpa(){
        if(count == 0) return 0;
        int sum = 0; 
        for(int i=0;i<count;++i){
            sum += students[i].gpa;
        }
        return sum/count;
    }
};

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    const int MAX = 100;
    int num_dep;
    cout << "Enter number of departments: ";
    cin >> num_dep;

    Department department[MAX];
    for(int i=0;i<num_dep;++i){
        department[i].D_read();
    }

    int num_students;
    cout << "Enter number of students: ";
    cin >> num_students;

    for (int i = 0; i < num_students; ++i){
        Student s;
        s.read();
        bool added = false;

        for (int j = 0; j < num_dep; ++j){
            if (department[j].add_student(s)){
                added = true;
                break;
            }
        }

        if (!added){
            cout << "Student couldn't be added to department " << s.departmentname << "\n";
        }
    }
    return 0;
}