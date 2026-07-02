#include <iostream>
#include <fstream>
#include "student.h"
#include "person.h"
#include <string>
using namespace std;
// ofstream file("output.txt");

student::student():gpa(0.0), ID(0), department("No department!"), University_Email("No Email!")
{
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
}

student::~student() {}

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

string student::student_info()
{
    string g = to_string(gpa), i = to_string(ID);
    return person_info() + 
    "ID: " + i + '\n' +
    "GPA: " + g + '\n' +
    "Department: " + department + '\n' +
    "University Email: " + University_Email + '\n';
}
