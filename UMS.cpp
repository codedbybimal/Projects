#include <iostream>
#include <vector>
#include <string>
using namespace std;

// ======================== Student Class ========================
class Student {
public:
    int id;
    string name;
    string department;

    Student(int i, string n, string d) {
        id = i;
        name = n;
        department = d;
    }

    void display() {
        cout << "ID: " << id << ", Name: " << name
             << ", Department: " << department << endl;
    }
};

// ======================== Faculty Class ========================
class Faculty {
public:
    int id;
    string name;
    string subject;

    Faculty(int i, string n, string s) {
        id = i;
        name = n;
        subject = s;
    }

    void display() {
        cout << "ID: " << id << ", Name: " << name
             << ", Subject: " << subject << endl;
    }
};

// ======================== Course Class ========================
class Course {
public:
    int code;
    string title;
    int creditHours;

    Course(int c, string t, int ch) {
        code = c;
        title = t;
        creditHours = ch;
    }

    void display() {
        cout << "Code: " << code << ", Title: " << title
             << ", Credit Hours: " << creditHours << endl;
    }
};

// ======================== University Management ========================
class University {
private:
    vector<Student> students;
    vector<Faculty> faculties;
    vector<Course> courses;

public:
    // Add student
    void addStudent() {
        int id;
        string name, dept;
        cout << "Enter Student ID: ";
        cin >> id;
        cin.ignore();
        cout << "Enter Student Name: ";
        getline(cin, name);
        cout << "Enter Department: ";
        getline(cin, dept);
        students.push_back(Student(id, name, dept));
        cout << "Student added successfully!\n";
    }

    // Display all students
    void displayStudents() {
        cout << "\n=== Student List ===\n";
        for (auto &s : students) {
            s.display();
        }
    }

    // Add faculty
    void addFaculty() {
        int id;
        string name, subject;
        cout << "Enter Faculty ID: ";
        cin >> id;
        cin.ignore();
        cout << "Enter Faculty Name: ";
        getline(cin, name);
        cout << "Enter Subject: ";
        getline(cin, subject);
        faculties.push_back(Faculty(id, name, subject));
        cout << "Faculty added successfully!\n";
    }

    // Display all faculty
    void displayFaculties() {
        cout << "\n=== Faculty List ===\n";
        for (auto &f : faculties) {
            f.display();
        }
    }

    // Add course
    void addCourse() {
        int code, credit;
        string title;
        cout << "Enter Course Code: ";
        cin >> code;
        cin.ignore();
        cout << "Enter Course Title: ";
        getline(cin, title);
        cout << "Enter Credit Hours: ";
        cin >> credit;
        courses.push_back(Course(code, title, credit));
        cout << "Course added successfully!\n";
    }

    // Display all courses
    void displayCourses() {
        cout << "\n=== Course List ===\n";
        for (auto &c : courses) {
            c.display();
        }
    }
};

// ======================== Main Function ========================
int main() {
    University uni;
    int choice;

    do {
        cout << "\n===== University Management System =====\n";
        cout << "1. Add Student\n";
        cout << "2. Display Students\n";
        cout << "3. Add Faculty\n";
        cout << "4. Display Faculty\n";
        cout << "5. Add Course\n";
        cout << "6. Display Courses\n";
        cout << "7. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1: uni.addStudent(); break;
            case 2: uni.displayStudents(); break;
            case 3: uni.addFaculty(); break;
            case 4: uni.displayFaculties(); break;
            case 5: uni.addCourse(); break;
            case 6: uni.displayCourses(); break;
            case 7: cout << "Exiting... Goodbye!\n"; break;
            default: cout << "Invalid choice. Try again!\n";
        }
    } while (choice != 7);

    return 0;
}
