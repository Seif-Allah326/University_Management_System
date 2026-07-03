#ifndef student_h
#define student_h
#include "person.h"
class student : public person
{
private:
    float gpa;
    int ID;
    string department;
    string University_Email;
    static int No_students;
public:
    student();
    student(string n, int a, string g, string ph, string em, string c, int by, float gp, int id, string dep, string UE);
    student(string n, int id, float gp);
    student(string n, int id);
    ~student();
    void set_gpa(float g);
    void set_id(int id);
    void set_department(string d);
    void set_University_Email(string UE);
    float get_gpa();
    int get_id();
    string get_department();
    string get_University_Email();
    string member_info();
    string introduce_yourself();
    bool operator == (student& s);
};

string generateTranscript(student& s);

#endif