#include <iostream>
#include "course.h"
#include "student.h"
#include "professor.h"
#include "person.h"
#include "employee.h"
#include <fstream>
using namespace std;



int main()
{
    ofstream file("output.txt");

    file << "Course inforamtion: \n";
    course c("OOP", "English", 5, 100, "Programming Fundamentals");
    file << c.course_info() << '\n';
    
    file << "Person information: \n";
    person p("Ahmed", 20, "Male", "011-140-025-12", "Ahmed123@gmail.com", "Egypt", 2006);
    file << p.person_info() << '\n';
    
    file << "Student informaiton: \n";
    student s("Ahmed", 20, "Male", "011-140-025-12", "Ahmed123@gmail.com", "Egypt", 2006, 3.5, 11020, "ITM", "Ahmed@gmail.edu.eg");
    file << s.student_info() << '\n';

    file << "Employee information: \n";
    employee e("Sameh", 40, "Male", "012-140-025-12", "Sameh405@gmail.com", "Egypt", 1986, 22043, 7500.5, 8);
    file << e.employee_info() << '\n';

    file << "Professor information: \n";
    professor pr("Sameh", 40, "Male", "012-140-025-12", "Sameh405@gmail.com", "Egypt", 1986, 22043, 7500.5, 8,"Data Science", "Big Data");
    file << pr.professor_info();
    return 0;
}