#ifndef university_h
#define university_h
#include "course.h"
#include "student.h"
#include "professor.h"
#include <string>
#include <vector>
using namespace std;

struct members
{
    vector <student> students;
    vector <professor> professors;
    vector <employee> employees;
};

class university
{
private: 
    vector <course> courses;
    members m;
public:
    void add_member(student& s);
    void add_member(employee& e);
    void add_member(professor& p);
    void remove_member(employee& e);
    void remove_member(student& s);
    void remove_member(professor& p);
    void add_course(course& c);
    void remove_course(course& c);
    bool find_member(student& s);
    bool find_member(professor& p);
    bool find_member(employee& e);
    void print_all_students();
    void print_all_employees();
    void print_all_professors();
    bool search_for_member(int id);
};


#endif