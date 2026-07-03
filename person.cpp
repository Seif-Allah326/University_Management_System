#include "person.h"
#include <iostream>
#include <fstream>
#include <string>
using namespace std;

ofstream file("output.txt");
person :: person(): name("No name!"), age(0), gender("No gender!"), phone_number("No phone number!"), Email("No Email!"), country("No country!"), birth_year(0) {}
person :: person(string n, int a, string g, string ph, string em, string c, int by): name(n), age(a), gender(g), phone_number(ph), Email(em), country(c), birth_year(by){}
person :: person (string n): name(n){}
person :: ~person(){}


void person :: set_name(string n)
{
    if (n.length() == 0)
    {
        file << "Please, enter a valid name!\n";
        name = "error!";
    }
    else name = n;
}

void person :: set_country(string c)
{
    if (c.length() == 0)
    {
        file << "Please, enter a valid country!\n";
        country = "error!";
    }
    else country = c;
}

void person :: set_phone_number(string ph)
{
    if (ph.length() == 0)
    {
        file << "Please, enter a valid phone number!\n";
        phone_number = "error!";
    }
    else phone_number = ph;
}

void person :: set_Email(string e)
{
    int valid = e.find("@gmail.com");
    if (valid == string::npos)
    {
        file << "Please, enter a valid E-mail (ends with @gmail.com)!\n";
        Email = "error!";
    }
    else Email = e;
}

void person :: set_gender(string g)
{
    if (g.length() == 0)
    {
        file << "Please, enter a valid gender (Male or Female)!\n";
        gender = "error!";
        
    }
    else gender = g;
    
}

void person :: set_age(int a)
{
    if (a <= 0)
    {
        file << "Please, enter your age!\n";
        age = 0;
    }
    else age = a;
}

void person :: set_birth_year(int year)
{
    if (year < 1926)
    {
        file << "Please, enter your birth year!\n";
        birth_year = 0;

    }
    else birth_year = year;
}

int person :: get_age() { return age; }
int person :: get_birth_year() { return birth_year; }
string person :: get_name(){ return name; }
string person :: get_country(){ return country; }
string person :: get_gender(){ return gender; }
string person :: get_Email(){return Email; }
string person :: get_phone_number(){ return phone_number; }
string person :: member_info()
{
    string a = to_string(age), b = to_string(birth_year);
    return "Name: " + name + '\n' +
    "Age: " + a + '\n' + 
    "Birth year: " + b + '\n' +
    "Gender: " + gender + '\n' + 
    "Country: " + country + '\n' + 
    "Phone Number: " + phone_number + '\n' + 
    "E-mail: " + Email + '\n';

}


bool person :: operator==(person& p) { return p.Email == Email; }