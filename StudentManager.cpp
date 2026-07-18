#include "StudentManager.h"
#include <iostream>
#include <fstream>

using namespace std;

void StudentManager::addStudent()
{
  Student s;

  cout << "Enter Name of Student: \n";
  cin.ignore();
  getline(cin, s.name);

  cout << "Enter Roll Number: \n";
  cin >> s.rollNumber;

  for (Student &student : students)
  {
    if (s.rollNumber == student.rollNumber)
    {
      cout << "ERROR!! Roll no. already exists, enter a different roll number!";
      return;
    }
  }

  cout << "Enter Age: ";
  cin >> s.age;

  cout << "Enter Course: ";
  cin.ignore();
  getline(cin, s.course);

  students.push_back(s);

  saveToFile();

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

void StudentManager::updateStudent()
{
  int roll;

  cout << "Enter Roll Number: ";
  cin >> roll;

  for (Student &student : students)
  {
    if (student.rollNumber == roll)
    {
      cout << "\nCurrent Details\n";

      cout << "Name   : " << student.name << endl;
      cout << "Age    : " << student.age << endl;
      cout << "Course : " << student.course << endl;

      cout << "------------------------";

      cout << "\nEnter New Name: ";
      cin.ignore();
      getline(cin, student.name);


      cout << "Enter New Age: ";
      cin >> student.age;

      cout << "Enter New Course: ";
      cin.ignore();
      getline(cin, student.course);

      saveToFile();

      cout << "\nStudent Updated Successfully!!!\n";

      return;
    }
  }

  cout << "Student not found!\n";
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

      saveToFile();
      return;
    }
  }

  cout << "\nStudent not found!!\n";
}

void StudentManager::saveToFile()
{
  ofstream file("students.txt");

  for (Student s : students)
  {
    file << s.name << endl;
    file << s.rollNumber << endl;
    file << s.age << endl;
    file << s.course << endl;
  }

  file.close();
}

void StudentManager::loadFromFile()
{
  ifstream file("students.txt");

  if (!file)
  {
    return;
  }

  Student s;

  while (getline(file, s.name))
  {
    file >> s.rollNumber;
    file >> s.age;
    file.ignore();
    getline(file, s.course);

    students.push_back(s);
  }

  file.close();
}
