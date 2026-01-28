// Problem: Create a class Student that stores student information (name, roll number, grade). Make sure data is private. Provide methods to set and get the values. Also, ensure grade is always between 0.0 and 100.0.
// # Solution:
#include <iostream>
#include <string>
using namespace std;

class Student {
private:
    string name;
    int rollno;
    float grade;
public:
    void setDetails(const string& n, int r){
        name = n;
        rollno = r;
    }

    // Return bool to indicate if grade was set successfully
    bool setGrade(float g) {
        if (g < 0.0f || g > 100.0f) {
            cout << "Invalid grade\n";
            return false;
        } else {
            grade = g;
            return true;
        }
    }

    void printDetails() const {
        cout << "Name: " << name << "\n";
        cout << "Roll no: " << rollno << "\n";
    }

    float getGrade() const {
        return grade;
    }
};

int main() {
    Student s1;
    s1.setDetails("def", 23);

    if (!s1.setGrade(100.9f)) {
        cout << "Grade not set due to invalid value.\n";
    }

    cout << "Grade: " << s1.getGrade() << "\n";
    s1.printDetails();

    return 0;
}


// class Student {
// private:
//     string name;
//     int rollNo;
//     double grade;

// public:
//     Student(const string &n, int r, double g) : name(n), rollNo(r) {
//         setGrade(g);  // use setter so validation happens
//     }

//     void setName(const string &n) {
//         name = n;
//     }

//     string getName() const {
//         return name;
//     }

//     void setRollNo(int r) {
//         if (r > 0)
//             rollNo = r;
//     }

//     int getRollNo() const {
//         return rollNo;
//     }

//     void setGrade(double g) {
//         if (g >= 0.0 && g <= 100.0)
//             grade = g;
//         else
//             cout << "Invalid grade value! Grade must be 0-100.\n";
//     }

//     double getGrade() const {
//         return grade;
//     }
// };

// int main() {
//     Student s("Alice", 101, 95.5);
//     cout << "Name: " << s.getName() << endl;
//     cout << "Roll No: " << s.getRollNo() << endl;
//     cout << "Grade: " << s.getGrade() << endl;

//     // Try to set invalid grade
//     s.setGrade(150.0);

//     return 0;
// }
// encapsulation task solution
// #include <iostream>
// #include <string>
// using namespace std;
// class Student {
// private:
//     string name;
//     int rollNo;
//     double grade;
// public:
//     void setName(const string &n) {
//         name = n;
//     }       
//     string getName() const {
//         return name;
//     }
//     void setRollNo(int r) {
//         if (r > 0)
//             rollNo = r;
//     }
//     int getRollNo() const {
//         return rollNo;
//     }
//     void setGrade(double g) {
//         if (g >= 0.0 && g <= 100.0)
//             grade = g;
//         else
//             cout << "Invalid grade value! Grade must be 0-100.\n";
//     }
//     double getGrade() const {
//         return grade;
//     }
// };
// int main() {

//     Student s;
//     s.setName("Alice");
//     s.setRollNo(101);
//     s.setGrade(95.5);
//     cout << "Name: " << s.getName() << endl;
//     cout << "Roll No: " << s.getRollNo() << endl;
//     cout << "Grade: " << s.getGrade() << endl;

//     // Try to set invalid grade
//     s.setGrade(150.0);

//     return 0;
// }
