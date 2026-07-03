#ifndef person_h
#define person_h
#include <string>
using namespace std;
class person
{
private:
    string name;
    int age;
    string gender;
    string phone_number;
    string Email;
    string country;
    int birth_year;
public:
    person();
    person(string n, int a, string g, string ph, string em, string c, int by);
    person(string n);
    ~person();
    void set_name(string n);
    void set_gender(string g);
    void set_phone_number(string ph);
    void set_country(string c);
    void set_Email(string e);
    void set_birth_year(int year);
    void set_age(int a);
    int get_age();
    int get_birth_year();
    string get_gender();
    string get_phone_number();
    string get_country();
    string get_Email();
    string get_name();
    // pure virtual function
    virtual string member_info() = 0;
    virtual string introduce_yourself() = 0;
    bool operator == (person& p);
};

#endif