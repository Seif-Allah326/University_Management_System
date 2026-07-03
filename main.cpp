#include <iostream>
#include "course.h"
#include "student.h"
#include "professor.h"
#include "person.h"
#include "employee.h"
#include "university.h"
#include <fstream>
using namespace std;

typedef struct a
{
    vector <int> n;
} a;

int main()
{
    ofstream file("output.txt");

    file << "Course inforamtion: \n";
    course c("OOP", "English", 5, 100, "Programming Fundamentals");
    file << c.course_info() << '\n';
    
    // file << "Person information: \n";
    
    // it becomes an abtract class connot make object, bec. of the persence of an pure virtual function.
    // final classifier cannot be overrided.
    
    // person ps("Ahmed", 20, "Male", "011-140-025-12", "Ahmed123@gmail.com", "Egypt", 2006);
    // file << ps.member_info() << '\n';
    
    file << "Student informaiton: \n";
    student s("Ahmed", 20, "Male", "011-140-025-12", "Ahmed123@gmail.com", "Egypt", 2006, 3.5, 11020, "ITM", "Ahmed@gmail.edu.eg");
    student s2(s); // s2 = s;
    file << s.member_info() << '\n';
    file << "Student Transcript: \n";
    file << generateTranscript(s) << '\n';
    if (s == s2) cout << "Same student\n";
    
    university u;
    u.add_member(s);
    cout << u.find_member(s) << '\n';
    u.print_all_students();
    if (u.search_for_member(11020)) cout << "Member has found.\n";
    else cout << "Member not found, may be out of our campus.\n";
    u.remove_member(s);
    u.print_all_students();
    if (u.search_for_member(11020)) cout << "Member has found.\n";
    else cout << "Member not found, may be out of our campus.\n";
    
    file << "Employee information: \n";
    employee e("Sameh", 40, "Male", "012-140-025-12", "Sameh405@gmail.com", "Egypt", 1986, 22043, 7500.5, 8);
    file << e.member_info() << '\n';
    
    file << "Professor information: \n";
    professor pr(e,"Data Science", "Big Data");
    file << pr.member_info();
    
    
    // polymorphism
    file << "\nPrinting data using polymorphism: \n" << '\n';
    
    person* member = &s;

    string call = member->get_gender() == "Male" ? "him" : "her";
    
    call = member->get_gender() == "Male" ? "him" : "her";
    file << member->get_name() << " introudces " << call << "self: \n";
    file << member->introduce_yourself() << '\n';
    
    member = &e;
    
    call = member->get_gender() == "Male" ? "him" : "her";
    file << member->get_name() << " introudces " << call << "self: \n";
    file << member->introduce_yourself() << '\n';
    
    member = &pr;
    
    call = member->get_gender() == "Male" ? "him" : "her";
    file << member->get_name() << " introudces " << call << "self: \n";
    file << member->introduce_yourself() << '\n';
    
    return 0;
}