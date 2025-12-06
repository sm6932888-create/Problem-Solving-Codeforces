#include <iostream>
#include <queue>
#include <map>

using namespace std;

// إنشاء خريطة تحتوي على قوائم انتظار لكل تخصص طبي
map<string, deque<string>> queues = {
    {"Cardiology", {}},
    {"Orthopedics", {}},
    {"Pediatrics", {}},
    {"Ophthalmology", {}},
    {"Dermatology", {}},
    {"Neurology", {}},
    {"Dentistry", {}},
    {"ENT (Ear, Nose, Throat)", {}},
    {"Surgery", {}},
    {"Internal Medicine", {}},
    {"Urology", {}},
    {"Obstetrics and Gynecology", {}},
    {"Endocrinology", {}},
    {"Oncology", {}},
    {"Rheumatology", {}},
    {"Pulmonology", {}},
    {"Hepatology", {}},
    {"Anesthesiology", {}},
    {"Emergency Medicine", {}},
    {"Radiology", {}}
};

// دالة لإضافة مريض جديد إلى الطابور
void addPatient() {
    cout << "\n📝 Available Specialties:\n";
    int i = 1;
    vector<string> specialties;
    for (const auto& pair : queues) {
        cout << i++ << ". " << pair.first << endl;
        specialties.push_back(pair.first);
    }

    int choice;
    cout << "Choose a specialty number: ";
    cin >> choice;
    
    if (choice < 1 || choice > specialties.size()) {
        cout << "⚠️ Error: Invalid specialty number!\n";
        return;
    }

    string specialty = specialties[choice - 1];
    string name;
    cout << "Enter patient's name: ";
    cin.ignore();  // تجاهل السطر السابق
    getline(cin, name);

    string urgency;
    cout << "Is the case urgent? (yes/no): ";
    cin >> urgency;

    if (urgency == "yes") {
        queues[specialty].push_front(name); // إدراج الحالات الطارئة في المقدمة
    } else {
        queues[specialty].push_back(name);
    }

    cout << "✅ " << name << " has been added to the " << specialty << " queue.\n";
}

// دالة لطباعة قائمة المرضى لكل تخصص
void printPatients() {
    for (const auto& pair : queues) {
        cout << "\n📌 **" << pair.first << " (" << pair.second.size() << " patients)**\n";
        if (pair.second.empty()) {
            cout << "  (No patients)\n";
        } else {
            for (const string& patient : pair.second) {
                cout << "  - " << patient << endl;
            }
        }
    }
}

// دالة لمناداة المريض التالي
void nextPatient() {
    cout << "\n📝 Available Specialties:\n";
    int i = 1;
    vector<string> specialties;
    for (const auto& pair : queues) {
        cout << i++ << ". " << pair.first << endl;
        specialties.push_back(pair.first);
    }

    int choice;
    cout << "Choose a specialty number: ";
    cin >> choice;

    if (choice < 1 || choice > specialties.size()) {
        cout << "⚠️ Error: Invalid specialty number!\n";
        return;
    }

    string specialty = specialties[choice - 1];

    if (!queues[specialty].empty()) {
        cout << "✅ Next patient in " << specialty << ": " << queues[specialty].front() << endl;
        queues[specialty].pop_front();
    } else {
        cout << "⚠️ No patients in the " << specialty << " queue.\n";
    }
}

// القائمة الرئيسية
int main() {
    while (true) {
        cout << "\n🚑 **Patient Queue Management System**\n";
        cout << "1️⃣ Add a Patient\n";
        cout << "2️⃣ View All Patients\n";
        cout << "3️⃣ Call Next Patient\n";
        cout << "4️⃣ Exit\n";
        
        int choice;
        cout << "Choose an option (1-4): ";
        cin >> choice;
        
        switch (choice) {
            case 1:
                addPatient();
                break;
            case 2:
                printPatients();
                break;
            case 3:
                nextPatient();
                break;
            case 4:
                cout << "👋 Thank you for using the system! Goodbye.\n";
                return 0;
            default:
                cout << "⚠️ Error: Please enter a valid option (1-4).\n";
        }
    }
}
