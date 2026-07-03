#include "person.h"
#include "employee.h"
#include <iostream>
#include <string>
using namespace std;

employee :: employee(): ID(0), salary(0.0), working_hrs(0) {}
employee :: employee(string n, int a, string g, string ph, string em, string c, int by, int id, float s, int w)
    : person(n, a, g, ph, em, c, by), ID(id), salary(s), working_hrs(w)
{
    if (id < 0) ID = 0;
    if (s < 0) salary = 0;
    if (w < 0) working_hrs = 0;
}

employee :: ~employee() {}

void employee :: set_salary(float s)
{
    if (s < 0) salary = 0;
    else salary = s;
}

void employee :: set_id(int id)
{
    if (id < 0) ID = 0;
    else ID = id;
}

void employee :: set_working_hrs(int hrs)
{
    if (hrs < 0) working_hrs = 0;
    else working_hrs = hrs;
}

int employee :: get_id() { return ID; }
float employee :: get_salary() { return salary; }
int employee :: get_working_hrs() { return working_hrs; }

string employee :: member_info()
{
    string id = to_string(ID), sal = to_string(salary), hrs = to_string(working_hrs);
    string name = person::get_name();
    return person::member_info() +
    name + "'s ID: " + id + '\n' +
    name + "'s salary: " + sal + '\n' +
    name + "'s working hours: " + hrs + '\n';
}

string employee :: introduce_yourself()
{
    string salary = to_string(get_salary()), hrs = to_string(get_working_hrs());
    return "Name: " + get_name() + '\n' +
    "Salary: " + salary + '\n' + 
    "Working hours: " + hrs + '\n';
}

bool employee :: operator==(employee& e) { return e.get_id() == ID; }