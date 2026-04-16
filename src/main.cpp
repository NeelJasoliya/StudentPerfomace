#include <iostream>
using namespace std;

struct Student {
    int roll;
    string name;
    float marks;
};

void addStudents(Student s[], int n) {
    for (int i = 0; i < n; i++) {
        cout << "\nEnter details of student " << i + 1 << endl;
        cout << "Roll No: ";
        cin >> s[i].roll;
        cout << "Name: ";
        cin >> s[i].name;
        cout << "Marks: ";
        cin >> s[i].marks;
    }
}

void displayStudents(Student s[], int n) {
    cout << "\nRoll\tName\tMarks\n";
    for (int i = 0; i < n; i++) {
        cout << s[i].roll << "\t" << s[i].name << "\t" << s[i].marks << endl;
    }
}

void sortByMarks(Student s[], int n) {
    Student temp;
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (s[j].marks < s[j + 1].marks) {
                temp = s[j];
                s[j] = s[j + 1];
                s[j + 1] = temp;
            }
        }
    }
    cout << "\nStudents sorted by marks (High to Low).\n";
}

void findTopper(Student s[], int n) {
    float max = s[0].marks;
    int index = 0;
    for (int i = 1; i < n; i++) {
        if (s[i].marks > max) {
            max = s[i].marks;
            index = i;
        }
    }
    cout << "\nTopper Details:\n";
    cout << "Roll No: " << s[index].roll << endl;
    cout << "Name: " << s[index].name << endl;
    cout << "Marks: " << s[index].marks << endl;
}

void searchStudent(Student s[], int n, int roll) {
    for (int i = 0; i < n; i++) {
        if (s[i].roll == roll) {
            cout << "\nStudent Found:\n";
            cout << "Roll No: " << s[i].roll << endl;
            cout << "Name: " << s[i].name << endl;
            cout << "Marks: " << s[i].marks << endl;
            return;
        }
    }
    cout << "\nStudent not found!\n";
}

void calculateAverage(Student s[], int n) {
    float sum = 0;
    for (int i = 0; i < n; i++) {
        sum += s[i].marks;
    }
    cout << "\nClass Average Marks: " << sum / n << endl;
}

int main() {
    int n, choice, roll;
    cout << "Enter number of students: ";
    cin >> n;

    Student s[n];
    addStudents(s, n);

    do {
        cout << "\n--- Student Performance Analyzer ---\n";
        cout << "1. Display Students\n";
        cout << "2. Sort by Marks\n";
        cout << "3. Find Topper\n";
        cout << "4. Search Student by Roll No\n";
        cout << "5. Calculate Class Average\n";
        cout << "0. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                displayStudents(s, n);
                break;
            case 2:
                sortByMarks(s, n);
                displayStudents(s, n);
                break;
            case 3:
                findTopper(s, n);
                break;
            case 4:
                cout << "Enter roll number: ";
                cin >> roll;
                searchStudent(s, n, roll);
                break;
            case 5:
                calculateAverage(s, n);
                break;
            case 0:
                cout << "Exiting program...\n";
                break;
            default:
                cout << "Invalid choice!\n";
        }
    } while (choice != 0);

    return 0;
}