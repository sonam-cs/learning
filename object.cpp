#include<iostream>
#include<string>
using namespace std;
class Employee{

    //Instance variables
    private:
        string name;
        float salary;

    public:

        //contructor    
        Employee(string name, float salary)
        {
            this->name=name;
            this->salary=salary;
        }

        //getter method
        string getName()
        {
            return name;
        }
        float getSalary()
        {
            return salary;
        }

        //setter method
        void setName(string name)
        {
            this->name=name;
        }
        void setSalary(float salary)
        {
            this->salary=salary;
        }

        //instance method
        void display()
        {
            cout<<"Employee:"<<name<<endl;
            cout<<"Salary:"<<salary<<endl;
        }
};

int main()
{
    Employee emp("Alice",10000.0f);
    emp.display();
    

    return 0;
}