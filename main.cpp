#include <iostream>
#include "StudentManager.h"

using namespace std;

int main()
{

  StudentManager manager;
  manager.loadFromFile();

  int choice;
  do
  {
    cout << "\n======== Student Management System ======== \n";
    cout << "Enter "<< "1" << " to Add Student\n";
    cout << "Enter "<< "2" << " to Display Students\n";
    cout << "Enter "<< "3" << " to Search Student\n";
    cout << "Enter "<< "4" << " to Update Student\n";
    cout << "Enter "<< "5" << " to Delete Student\n";
    cout << "Enter "<< "6"<< " to Exit\n";

    cout << "\nEnter your choice: ";
    cin >> choice;


    switch (choice)
    {
    case 1:
      manager.addStudent();
      break;
    
    case 2:
      manager.displayStudents();
      break;

    case 3:
      manager.searchStudent();
      break;

    case 4:
      manager.updateStudent();
      break;

    case 5:
      manager.deleteStudent();
      break;

    case 6:
      cout<<"Thanks for using the program";
      break;
    
    default:
    cout<<"Invalid input!!";
      break;
    }
  } while (choice != 6);

  return 0;
}