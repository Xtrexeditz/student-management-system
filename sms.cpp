#include <iostream>
#include <fstream>
#include <string>
using namespace std;

class Student {
public:
    int id;
    string name;
    int age;
    string course;

    void input() {
        cout << "Enter ID: "; cin >> id;
        cout << "Enter Name: "; cin >> name;
        cout << "Enter Age: "; cin >> age;
        cout << "Enter Course: "; cin >> course;
    }

    void display() {
        cout << id << " " << name << " " << age << " " << course << endl;
    }
};

void addStudent() {
    Student s;
    s.input();
    ofstream fout("students.txt", ios::app);
    fout << s.id << " " << s.name << " " << s.age << " " << s.course << endl;
    fout.close();
}

void displayStudents() {
    Student s;
    ifstream fin("students.txt");
    while (fin >> s.id >> s.name >> s.age >> s.course) {
        s.display();
    }
    fin.close();
}

int main() {
    int choice;
    do {
        cout << "\n--- Student Management System ---\n";
        cout << "1. Add Student\n2. Display Students\n3. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        switch(choice) {
            case 1: addStudent(); break;
            case 2: displayStudents(); break;
            case 3: cout << "Exiting...\n"; break;
            default: cout << "Invalid choice!\n";
        }
    } while(choice != 3);

    return 0;
}
