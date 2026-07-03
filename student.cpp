#include <iostream>
#include <fstream>
#include "student.h"
#include "person.h"
#include <string>
using namespace std;
// ofstream file("output.txt");
int student :: No_students = 0;

student::student():gpa(0.0), ID(0), department("No department!"), University_Email("No Email!")
{
    No_students++;
}

student::student(string n, int a, string g, string ph, string em, string c, int by, float gp, int id, string dep, string UE)
    : person(n, a, g, ph, em, c, by), gpa(gp), ID(id), department(dep), University_Email(UE)
{
    int valid = UE.find("@gmail.edu.eg");
    if (valid == string::npos) University_Email = "Enter a valid Email ends with (@gmail.edu.eg).";
    if (dep.length() == 0) department = "Enter a valid department.";
    if (gp <= 0) 
    {
        gpa = 0;
        // file << "Enter a valid GPA!\n";
    }
    if (id <= 0)
    {
        ID = 0;
        // file << "Enter a valid ID!\n";
    }
    No_students++;
}

student :: student(string n, int id, float gp): person(n), ID(id), gpa(gp) 
{
    No_students++;
}
student :: student(string n, int id): person(n), ID(id)
{
    No_students++;
}

student::~student() 
{
    No_students--;
}

bool student :: operator == (student& s)
{
    return s.get_id() == ID;
}


void student::set_gpa(float g)
{
    if (g <= 0) 
    {
        gpa = 0;
        // file << "Enter a valid GPA!\n";
    }
    else gpa = g;
}

void student::set_id(int id)
{
    if (id <= 0)
    {
        ID = 0;
        // file << "Enter a valid ID!\n";
    }
    else ID = id;
}

void student::set_department(string d)
{
    if (d.length() == 0) department = "Enter a valid department!";
    else department = d;
}

void student::set_University_Email(string UE)
{
    int valid = UE.find("@gmail.edu.eg");
    if (valid == string::npos) University_Email = "Enter a valid Email ends with (@gmail.edu.eg)";
    else University_Email = UE;
}

float student::get_gpa()
{
    return gpa;
}

int student::get_id()
{
    return ID;
}

string student::get_University_Email()
{
    return University_Email;
}

string student::get_department()
{
    return department;
}

string student::member_info()
{
    string g = to_string(gpa), i = to_string(ID);
    return person::member_info() + 
    "ID: " + i + '\n' +
    "GPA: " + g + '\n' +
    "Department: " + department + '\n' +
    "University Email: " + University_Email + '\n';
}



string student :: introduce_yourself()
{
    return "Name: " + get_name() + '\n' +
    "ID: " + to_string(get_id()) + '\n' +
    "GPA: " + to_string(get_gpa()) + '\n';
}

string generateTranscript(student& s)
{
    string id = to_string(s.get_id()), g = to_string(s.get_gpa());
    return "Name: " + s.get_name() + '\n' +
    "ID: " + id + '\n' + 
    "GPA: " + g + '\n' +
    "Department: " + s.get_department() + '\n';
}
