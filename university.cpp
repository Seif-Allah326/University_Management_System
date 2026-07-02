#include <iostream>
#include "university.h"
using namespace std;

void university :: add_student(student& s)
{
    students.push_back(s);
}

bool university :: find_student(student& s)
{
    int size = students.size();
    if (size == 0) return false;
    for (int i = 0; i < size; i++)
    {
        if (students[i].get_id() == s.get_id()) return true;
    }
    return false;
}

void university :: remove_student(student& s)
{
    if (find_student(s))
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