#include "StudentManager.h"
#include <iostream>

using namespace std;

void StudentManager::addStudent()
{
  Student s;

  cout << "Enter Name of Student: \n";
  cin.ignore();
  getline(cin, s.name);

  cout << "Enter Roll Number: \n";
  cin >> s.rollNumber;

  cout << "Enter Age: ";
  cin >> s.age;

  cout << "Enter Course: ";
  cin.ignore();
  getline(cin, s.course);

  students.push_back(s);

  cout << "\nStudent Added Successfully!\n";
}

void StudentManager::displayStudents()
{
  if (students.empty())
  {
    cout << "\nNo Students Found.\n";
    return;
  }

  cout << "\n -----------------STUDENTS LIST----------------- \n";
  for (Student s : students)
  {
    cout << "Name        : " << s.name << endl;
    cout << "Roll Number : " << s.rollNumber << endl;
    cout << "Age         : " << s.age << endl;
    cout << "Course      : " << s.course << endl;
    cout << "--------------------------\n";
  }
}

void StudentManager::searchStudent()
{
  int roll;

  cout << "Enter Roll Number of the student you want to search: ";
  cin >> roll;

  for (Student &s : students)
  {
    if (s.rollNumber == roll)
    {
      cout << "\nStudent Found!!\n";
      cout << "Name: " << s.name << endl;
      cout << "Roll Number: " << s.rollNumber << endl;
      cout << "Age: " << s.age << endl;
      cout << "Course: " << s.course << endl;
      return;
    }
  }

  cout << "\nStudent not Found!!\n";
}

void StudentManager::deleteStudent()
{
  int roll;
  cout << "Enter Roll Number of the student you want to delete: ";
  cin >> roll;

  for (int i = 0; i < students.size(); i++)
  {
    if (students[i].rollNumber == roll)
    {
      students.erase(students.begin() + i);

      cout << "\nStudent Deleted Successfully!!\n";
      return;
    }
  }

  cout<<"\nStudent not found!!\n";
}
