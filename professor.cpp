#include <iostream>
#include <string>
#include "professor.h"
using namespace std;


professor :: professor (): research("No research!"), department("No department!"){}
professor :: professor (string n, int a, string g, string ph, string em, string c, int by, int id, float s, int w, string d, string r)
    : employee(n, a, g, ph, em, c, by, id, s, w), department(d), research(r)
{
    if (d.length() == 0) department = "No department!";
    if (r.length() == 0) research = "No research!";
}
professor :: ~professor () {}
void professor :: set_department(string d)
{
    if (d.length() == 0) department = "No department!";
    else department = d;
}

void professor :: set_research(string r)
{
    if (r.length() == 0) research = "No research!";
    else research = r;
}

string professor :: get_department() { return department; }
string professor :: get_research() { return research; }

string professor :: professor_info()
{
    string name = person::get_name();
    return employee::employee_info() + 
    "DR." + name + "'s department: " + department + '\n' +
    "DR." + name + "'s research: " + research + '\n';
}