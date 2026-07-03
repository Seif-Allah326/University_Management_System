#ifndef professor_h
#define professor_h
#include "employee.h"
#include <string>
using namespace std;


class professor : public employee
{
private:
    string department;
    string research;
public:
    professor();
    professor(string n, int a, string g, string ph, string em, string c, int by, int id, float s, int w, string d, string r);
    professor(employee e, string d, string r);
    ~professor();
    void set_department(string d);
    void set_research(string r);
    string get_department();
    string get_research();
    string member_info();
    string introduce_yourself();
    float payroll(int bonus);
    bool operator == (professor& p);
};

class distinguished_professor final : public professor 
{

};

#endif