#include <iostream>

using namespace std;

class clsEmployee
{
private:
  int _ID;
  string _FirstName;
  string _LastName;
  string _Title;
  string _Email;
  string _Phone;
  int _Salary;
  string _Department;

public:
    clsEmployee(int ID, string FirstName, string LastName, string Title, string Email, string Phone, int Salary, string Department)
    {
       _ID = ID;
       _FirstName = FirstName;
       _LastName = LastName;
       _Title = Title;
       _Email  = Email;
       _Phone = Phone;
       _Salary = Salary;
       _Department = Department;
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

    void setTitle(string Title)
    {
        _Title = Title;
    }

    string GetTitle()
    {
        return _Title;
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

    void PrintPersoninfo()
    {

        cout << "\n\n=================================\n\n";
        cout << "ID        : " << _ID;
        cout << "\nFirst Name: " << _FirstName;
        cout << "\nLast Name : " << _LastName;
        cout << "\nTitle     : " << _Title;
        cout << "\nEmail     : " << _Email;
        cout << "\nPhone     : " << _Phone;
        cout << "\nSalary    : " << _Salary;
        cout << "\nDepartment: " << _Department;
        cout << "\n\n==================================\n\n";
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

int main()
{
    clsEmployee Employee1(10, "Jafr", "Jaber", "Ardaye", "jafr@gmail.com", "00987978", 5000, "CyberSecurity");
    Employee1.PrintPersoninfo();

    Employee1.sendEmail("Hi","How are you?");
    Employee1.sendSMS("How are You?");

    clsEmployee Employee2(23, "Noor", "Jaber" , "Ardaye", "Noor@gmail.com", "099887766", 100000, "CivilenEnginer");
    Employee2.PrintPersoninfo();

    Employee2.sendEmail("Talk with old friend ", "How are you doing today?\n everything gos will?");
 system("pause>0");
}
