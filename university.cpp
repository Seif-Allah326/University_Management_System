#include <iostream>
#include "university.h"
#define students m.students
#define professors m.professors
#define employees m.employees
using namespace std;


void university :: add_member(student& s)
{
    students.push_back(s);
}

void university :: add_member(professor& p)
{
    professors.push_back(p);
}

void university :: add_member(employee& e)
{
    employees.push_back(e);
}

bool university :: find_member(student& s)
{
    int size = students.size();
    if (size == 0) return false;
    for (int i = 0; i < size; i++)
    {
        if (students[i].get_id() == s.get_id()) return true;
    }
    return false;
}

bool university :: find_member(professor& s)
{
    int size = professors.size();
    if (size == 0) return false;
    for (int i = 0; i < size; i++)
    {
        if (professors[i].get_id() == s.get_id()) return true;
    }
    return false;
}

bool university :: find_member(employee& s)
{
    int size = employees.size();
    if (size == 0) return false;
    for (int i = 0; i < size; i++)
    {
        if (employees[i].get_id() == s.get_id()) return true;
    }
    return false;
}

void university :: remove_member(student& s)
{
    if (find_member(s))
    {
        int pos = 0;
        for (int i = 0; i < students.size(); i++)
        {
            if (students[i] == s)
            {
                pos = i;
                break;
            }
        }
        for (int i = pos; i < students.size() - 1; i++)
        {
            students[i] = students[i + 1];
        }
        students.pop_back();
    }
    else if (students.size() == 0) cout << "No students found!\n";
    else cout << "student doesn't exist!\n";
}

void university :: remove_member(professor& s)
{
    if (find_member(s))
    {
        int pos = 0;
        for (int i = 0; i < professors.size(); i++)
        {
            if (professors[i] == s)
            {
                pos = i;
                break;
            }
        }
        for (int i = pos; i < professors.size() - 1; i++)
        {
            professors[i] = professors[i + 1];
        }
        professors.pop_back();
    }
    else if (professors.size() == 0) cout << "No professors found!\n";
    else cout << "professor doesn't exist!\n";
}

void university :: remove_member(employee& s)
{
    if (find_member(s))
    {
        int pos = 0;
        for (int i = 0; i < employees.size(); i++)
        {
            if (employees[i] == s)
            {
                pos = i;
                break;
            }
        }
        for (int i = pos; i < employees.size() - 1; i++)
        {
            employees[i] = employees[i + 1];
        }
        employees.pop_back();
    }
    else if (employees.size() == 0) cout << "No employees found!\n";
    else cout << "employee doesn't exist!\n";
}

void university :: print_all_students()
{
    if (students.size() == 0) cout << "No students found!\n";
    else 
    {
        for (student& i : students)
        {
            cout << generateTranscript(i) << '\n';
        }
    }
}

void university :: print_all_employees()
{
    if (employees.size() == 0) cout << "No employees found!\n";
    else 
    {
        for (employee& i : employees)
        {
            cout << i.introduce_yourself() << '\n';
        }
    }
}

void university :: print_all_professors()
{
    if (professors.size() == 0) cout << "No students found!\n";
    else 
    {
        for (professor& i : professors)
        {
            cout << i.introduce_yourself() << '\n';
        }
    }
}

bool university :: search_for_member(int id)
{
    for (professor& i : professors)
    {
        if (i.get_id() == id) return true;
    }
    for (student& i : students)
    {
        if (i.get_id() == id) return true;
    }
    for (employee& i : employees)
    {
        if (i.get_id() == id) return true;
    }
    return false;
}