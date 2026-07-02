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
    string employee_info();
};

#endif