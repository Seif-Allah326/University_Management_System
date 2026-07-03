#ifndef employee_h
#define employee_h
#include "person.h"
class employee : public person
{
private:
    int ID;
    float salary;
    int working_hrs;
public:
    employee();
    employee(string n, int a, string g, string ph, string em, string c, int by, int id, float s, int w);
    ~employee();
    void set_id(int id);
    void set_salary(float s);
    void set_working_hrs(int hrs);
    int get_id();
    float get_salary();
    int get_working_hrs();
    string member_info();
    string introduce_yourself();
    float payroll();
    bool operator == (employee& e);
};

class admin : employee
{
    public:
        float payroll(int overtime)
        {
            return get_salary() + overtime;
        }
};

class part_time : employee
{
    public:
        float payroll()
        {
            return get_salary() * get_working_hrs();
        }
};
#endif