#include<iostream>
using namespace std;
class Students{
     public:
         string name;
         int roll;

        void display()
        {
            cout<<name<<endl;
        } 

};
int main()
{
    //create object
    Students s1;
    //assign value
    s1.name="Alice";
    //call function
    s1.display();
    return 0;
}