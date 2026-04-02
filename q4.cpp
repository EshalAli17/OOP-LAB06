#include <iostream>
using namespace std;

class Person {
protected:
    string name;
    int age;
public:
    Person(string n="", int a=0) : name(n), age(a) {}
    void showPerson() {
        cout << "Name: " << name << "\nAge: " << age << endl;
    }
};

class Student : virtual public Person {
protected:
    int studentID;
    int grade;
public:
    Student(string n="", int a=0, int id=0, int g=0)
        : Person(n,a), studentID(id), grade(g) {}

    void showStudent() {
        cout << "Student ID: " << studentID << "\nGrade: " << grade << endl;
    }
};

class Teacher : virtual public Person {
protected:
    string subject;
    int room;
public:
    Teacher(string n="", int a=0, string sub="", int r=0)
        : Person(n,a), subject(sub), room(r) {}

    void showTeacher() {
        cout << "Subject: " << subject << "\nRoom: " << room << endl;
    }
};

class GraduateStudent : public Student, public Teacher {
public:
    GraduateStudent(string n, int a, int id, int g, string sub, int r)
        : Person(n,a), Student(n,a,id,g), Teacher(n,a,sub,r) {}

    void display() {
        showPerson();
        showStudent();
        showTeacher();
    }
};

int main() {
    GraduateStudent gs("Ali", 24, 1010, 16, "Programming", 204);
    gs.display();
}
