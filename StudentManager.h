#ifndef STUDENTMANAGER_H
#define STUDENTMANAGER_H

#include <vector>
#include "Student.h"

using namespace std;

class StudentManager
{
private:
  vector<Student> students;

public:
  void addStudent();
  void displayStudents();
  void searchStudent();
  void deleteStudent();
  void updateStudent();
  
  void saveToFile();
  void loadFromFile();
};

#endif