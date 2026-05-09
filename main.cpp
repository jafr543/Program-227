#include <iostream>

using namespace std;

class clsPerson
{
private:
  int _ID;
  string _FirstName;
  string _LastName;
  string _Email;
  string _Phone;

public:

    clsPerson(int ID, string FirstName, string LastName, string Email, string Phone)
    {
       _ID = ID;
       _FirstName = FirstName;
       _LastName = LastName;
       _Email  = Email;
       _Phone = Phone;

    }

    int GetID()
    {
        return _ID;
    }

    void setFirstName(string FirstName)
    {
        _FirstName = FirstName;
    }

    string GetFirstName()
    {
        return _FirstName;
    }

    void setLastName(string LastName)
    {
        _LastName = LastName;
    }

    string GetLastName()
    {
        return _LastName;
    }

    string GetFullName()
    {
        return _FirstName + " " + _LastName;
    }

    void setEmail(string Email)
    {
        _Email = Email;
    }

    string GetEmail()
    {
        return _Email;
    }

    void setPhonNumber(string PhonNumber)
    {
        _Phone = PhonNumber;
    }

   string GetPhone()
   {
       return _Phone;
   }

    void Printinfo()
    {

        cout << "\n\n=================================\n\n";
        cout << "ID        : " << _ID;
        cout << "\nFirst Name: " << _FirstName;
        cout << "\nLast Name : " << _LastName;
        cout << "\nEmail     : " << _Email;
        cout << "\nPhone     : " << _Phone;
    }

    void sendEmail(string Subject, string Body)
    {
        cout << "\n\nThe Following Massage sent successfully to Email : " << _Email << endl;
        cout << "Subject: " << Subject << endl;
        cout << "Body: " << Body << endl;
    }

    void sendSMS(string Message)
    {
        cout << "\n\nThe Following Massage sent successfully to Phone: " << _Phone << endl;
        cout << Message;
    }
};


class clsEmployee : public clsPerson
{
private:
  string _Title;
  int _Salary;
  string _Department;

public:

    clsEmployee(int ID, string FirstName, string LastName, string Email, string Phone, string Title, string Department, int Salary)
    : clsPerson(ID, FirstName, LastName, Email, Phone)
        {
            _Title = Title;
            _Department = Department;
            _Salary = Salary;

        }

    void setTitle(string Title)
    {
        _Title = Title;
    }

    string GetTitle()
    {
        return _Title;
    }

       void setSalary(int Salary)
   {
       _Salary = Salary;
   }

   int GetSalary()
   {
       return _Salary;
   }

   void setDepartment(string Department)
   {
      _Department = Department;
   }

   string GetDepartment()
   {
       return _Department;
   }

   void Printinfo()
   {
      clsPerson::Printinfo();
      cout << "\nTitle     : " << _Title;
      cout << "\nDepartment: " << _Department;
      cout << "\nSalary    : " << _Salary;

   }
};

class clsDeveloper : public clsEmployee
{
    string _MainProgrammingLanguage;

public:
    clsDeveloper (int ID, string FirstName, string LastName, string Email, string Phone, string Title, string Department, int Salary, string MainProgrammingLanguage)
    : clsEmployee(ID, FirstName, LastName, Email, Phone, Title, Department, Salary)

    {
        _MainProgrammingLanguage = MainProgrammingLanguage;
    }

    void setProgrammingLanguage(string ProgrammingLanguage)
   {
       _MainProgrammingLanguage = ProgrammingLanguage;
   }

   string GetProgrammingLanguage()
   {
       return _MainProgrammingLanguage;
   }

   void Printinfo()
   {
       clsEmployee::Printinfo();
      cout << "\nPlanguage : " << _MainProgrammingLanguage;
      cout << "\n\n==================================\n\n";
   }
};
int main()
{
    clsDeveloper Developer(10, "jafr", "Jaber", "Jafr@gmail.com", "078999999", "Ardaye", "cybersecurity", 10000, "C++");

    Developer.Printinfo();

    Developer.sendSMS("Hi Future Me!");

 system("pause>0");
}
