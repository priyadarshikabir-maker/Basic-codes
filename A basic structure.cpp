#include <iostream>
#include <string>
 
struct student{
    std::string name;
    int age;
    std::string grade;

};
int main(){
  student student1;
  student1.name= "Liam";
  student1.age= 35;
  student1.grade= "A";

std::cout << "Student:" << student1.name << std::endl << "Age:" << student1.age << std::endl << "Grade:" << student1.grade << std::endl;
}
