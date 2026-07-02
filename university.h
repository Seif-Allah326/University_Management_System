#ifndef university_h
#define university_h
#include "course.h"
#include "student.h"
#include "professor.h"
#include <string>
#include <vector>
using namespace std;

class university
{
private: 
    vector <student> students;
    vector <course> courses;
    vector <professor> professors;
public:
    void add_student(student& s);
    void remove_student(student& s);
    bool find_student(student& s);
    void print_all_students();
};

#endif