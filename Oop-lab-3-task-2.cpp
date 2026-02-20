#include <iostream>
#include <string>
using namespace std;

class Student {
private:
    string name;
    int* grades;
    int size;

public:
    Student(string n, int s) {
        name = n;
        size = s;
        grades = new int[size];

        for(int i = 0; i < size; i++) {
            grades[i] = 0;
        }

        cout << "Constructor Called for " << name << endl;
    }

    Student(const Student& other) {
        name = other.name;
        size = other.size;

        grades = new int[size];  

        for(int i = 0; i < size; i++) {
            grades[i] = other.grades[i];  
        }

        cout << "Deep Copy Constructor Called for " << name << endl;
    }

    void setGrade(int index, int value) {
        if(index >= 0 && index < size)
            grades[index] = value;
    }

    void show() const {
        cout << "Name: " << name << endl;
        cout << "Grades: ";
        for(int i = 0; i < size; i++) {
            cout << grades[i] << " ";
        }
        cout << endl;
        cout << "---------------------" << endl;
    }

    ~Student() {
        delete[] grades;
        cout << "Destructor Called for " << name << endl;
    }
};

int main() {

    Student s1("Siraj", 3);
    s1.setGrade(0, 85);
    s1.setGrade(1, 90);
    s1.setGrade(2, 88);

    Student s2 = s1;

    cout << "\nBefore Modification:\n";
    s1.show();
    s2.show();

    s1.setGrade(0, 50);

    cout << "\nAfter Modifying s1:\n";
    s1.show();
    s2.show();

    return 0;
}