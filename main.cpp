#include <iostream>
#include <vector>
#include <cstring>
#include <algorithm>
#include <fstream>
using namespace std;
class Person
{
public:
    string name;
    string ID;
    int age;
    Person(string n,string id,int a):name(n),ID(id),age(a) {}
};
class Student : public Person
{
public:
    double grade;
    Student (string n,string id,int a,double g):Person(n,id,a)
    {
        grade = g;
    }
};
class Teacher :public Person
{
public:
    double salary;
    Teacher (string n,string id,int a,double s):Person(n,id,a)
    {
        salary = s;
    }
};
class School
{
public:
    vector <Student> students;
    vector <Teacher> teachers;
    int max_students;
    int max_teachers;
    School()
    {
        cout<<"Maximum number of students: ";
        cin>>max_students;
        cout<<"Maximum number of teachers: ";
        cin>>max_teachers;
        cout<<"\nSchool setup saved.\n";
    }
    void add_student(string n, string id,int a,double g)
    {
        if(students.size() <max_students)
        {
            if(!search_student(id))
            {
                students.push_back(Student(n,id,a,g));
                cout<<"Student added successfully."<<endl;
            }
            else  cout<<"Student ID already exists."<<endl;
        }
        else cout << "Cannot add student. The school has reached its capacity of "
        << max_students << " students.\n";
    }
    void add_teacher(string n,string id,int a,double s)
    {
        if(teachers.size() <max_teachers)
        {
            if(!search_teacher(id)){
                teachers.push_back(Teacher(n,id,a,s));
                cout<<"Teacher added successfully."<<endl;
            }
            else  cout<<"Teacher ID already exists."<<endl;
        }
        else  cout << "Cannot add treacher. The school has reached its capacity of "
     << max_teachers << " teachers.\n";
    }
    void display_students()
    {
        if(students.empty())
            cout<<"No students registered yet."<<endl;
        else
        {
            for(int i=0; i<students.size(); i++)
                cout<<"Name: "<<students[i].name<<"  ||  "<<
                    "ID: "<<students[i].ID<<"  ||  "<<
                    "Age: "<<students[i].age<<"  ||  "<<
                    "Grade: "<<students[i].grade<<endl;
        }
    }
    void display_teachers()
    {
        if(teachers.empty())
            cout<<"No teachers registered yet."<<endl;
        else
        {
            for(int i=0; i<teachers.size(); i++)
                cout<<"Name: "<<teachers[i].name<<"  ||  "<<
                    "ID: "<<teachers[i].ID<<"  ||  "<<
                    "Age: "<<teachers[i].age<<"  ||  "<<
                    "Salary: "<<teachers[i].salary<<endl;
        }
    }
    bool search_student(string id)
    {
        for(int i=0; i<students.size(); i++)
            if(id == students[i].ID)
                return true;
        return false;
    }
    bool search_teacher(string id)
    {
        for(int i=0; i<teachers.size(); i++)
            if(id == teachers[i].ID)
                return true;
        return false;
    }
    void show()
    {
        while(true)
        {
            cout<<"===== School Management System =====\n\n"<<endl;
            cout<<"1. Add Student"<<endl;
            cout<<"2. Display Students"<<endl;
            cout<<"3. Search Student"<<endl;
            cout<<"4. Add Teacher"<<endl;
            cout<<"5. Display Teachers"<<endl;
            cout<<"6. Search Teacher"<<endl;
            cout<<"0. Exit"<<endl;
            int num;
            string name;
            string id;
            int age;
            double grade;
            double salary;
            cout<<"Choose an option:";
            cin>>num;
            switch(num)
            {
            case 1:
                cout<<"enter name:";
                cin>>name;
                cout<<"enter id:";
                cin>>id;
                cout<<"enter age:";
                cin>>age;
                cout<<"enter grade:";
                cin>>grade;
                add_student(name,id,age,grade);
                break;
            case 2:
                display_students();
                break;
            case 3:
                cout<<"enter id:";
                cin>>id;
                search_student(id);
                break;
            case 4:
                cout<<"enter name:";
                cin>>name;
                cout<<"enter id:";
                cin>>id;
                cout<<"enter age:";
                cin>>age;
                cout<<"enter salary:";
                cin>>salary;
                add_teacher(name,id,age,salary);
                break;
            case 5:
                display_teachers();
                break;
            case 6:
                cout<<"enter id:";
                cin>>id;
                search_teacher(id);
                break;
            case 0:
                return;
            }
        }
    }
};
int main()
{
    School s;
    s.show();
    return 0;
}
