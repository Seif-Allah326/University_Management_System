#ifndef course_h
#define course_h
#include <string>
using namespace std;
class course
{
private:
    string language;
    int hours;
    float degree;
    string requirments;
    string name;
public:
    course();
    course(string n, string l, int h, float d, string r);
    ~course();
    void set_lang(string l);
    string get_lang();
    void set_hours(int h);
    int get_hours();
    void set_degree(float degree);
    float get_degree();
    void set_requirments(string r);
    string get_requirments();
    void set_name(string n);
    string get_name();
    string course_info();
};


#endif