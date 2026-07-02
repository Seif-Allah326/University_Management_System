#include "course.h"
#include <iostream>
#include <string>
using namespace std;


course :: course():name("No name."), language("No Lang."), hours(0), degree(0.0), requirments("No req.")
{
     + "Please, enter course inforamtion!\n";
}

course :: course(string n, string l, int h, float d, string r):name(n), language(l), hours(h), degree(d), requirments(r) {}

course :: ~course(){}

void course :: set_lang(string l)
{
    if (l.length() == 0)  + "Enter a valid language!\n";
    else language = l;
}

void course :: set_hours(int h)
{
    if (h <= 0)  + "Enter a valid number of hours!\n";
    else hours = h;
}

void course :: set_degree(float d)
{
    if (d <= 0)  + "Enter a valid degree!\n";
    else degree = d;
}

void course :: set_requirments(string r)
{
    if (r.length() == 0)  + "No requirments for this course.\n";
    else requirments = r;
}

void course :: set_name(string n)
{
    if (n.length() == 0)  + "Enter a name for this course!\n";
    else name = n;
}

string course :: get_lang() { return language; }

string course :: get_requirments() { return requirments; }

string course :: get_name() { return name; }

int course :: get_hours() { return hours; }

float course :: get_degree() { return degree; }

string course :: course_info() 
{
    string h = to_string(hours);
    string d = to_string(degree);
    string half = to_string(degree/2);
    return "Name of this course is " + name + ".\n"
     + "This course presented in " + language + ".\n"
     + "Course duration is " + h + "hr/hrs.\n"
     + "The degree of this course is " + d + " and the minimum degree to pass it is " + half + ".\n"
     + "The requirments needed to enroll in the course is " + requirments + ".\n";
}