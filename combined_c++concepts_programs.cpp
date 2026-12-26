
#include <iostream>
#include <string>
using namespace std;

// 12. Base class
class Person
{
protected:
    string name;

public:
    Person()
    {
        name = "Unknown";
    }

    Person(string n)
    {
        name = n;
    }

    // 15. Function Overriding
    virtual void display()
    {
        cout << "Name: " << name << endl;
    }

    // 13. Virtual destructor
    virtual ~Person()
    {
        cout << "Person destructor called" << endl;
    }
};

// 11. Inheritance
class Student : public Person
{
private:
    int marks[3];
    int total;

public:

    // 12. Constructor
    Student() : Person()
    {
        total = 0;
    }

    Student(string n) : Person(n)
    {
        total = 0;
    }

    // 1, 5, 6. Variables, arrays and strings
    void input()
    {
        cout << "Enter student name: ";
        cin >> name;

        cout << "Enter marks of 3 subjects: ";

        for(int i = 0; i < 3; i++)
        {
            cin >> marks[i];
        }
    }

    // 7. Function
    void calculate()
    {
        total = 0;

        for(int i = 0; i < 3; i++)
        {
            total = total + marks[i];
        }
    }

    // 8. Function Overloading
    void show(int t)
    {
        cout << "Total Marks: " << t << endl;
    }

    void show(float avg)
    {
        cout << "Average: " << avg << endl;
    }

    // 15. Function Overriding
    void display() override
    {
        cout << "\nStudent Name: " << name << endl;

        cout << "Marks: ";

        for(int i = 0; i < 3; i++)
        {
            cout << marks[i] << " ";
        }

        cout << endl;
        show(total);
        show((float)total / 3);
    }

    // 16. Operator Overloading
    Student operator+(Student s)
    {
        Student temp;
        temp.total = total + s.total;
        return temp;
    }

    // 12. Destructor
    ~Student()
    {
        cout << "Student destructor called" << endl;
    }
};

// 17. Polymorphism
void displayPerson(Person *p)
{
    p->display();
}

// 9. Pointer
void pointerExample(int *p)
{
    cout << "First mark using pointer: " << *p << endl;
}

// 10. Recursion
int factorial(int n)
{
    if(n <= 1)
        return 1;

    return n * factorial(n - 1);
}

int main()
{
    // 2. Data types and variables
    int choice;
    float average;

    // 3. Conditional statement
    cout << "1. Student Management System" << endl;
    cout << "Enter choice: ";
    cin >> choice;

    if(choice == 1)
    {
        // 11. Objects
        Student s1("Student");
        s1.input();

        // 4. Loops
        s1.calculate();

        // 14. Display information
        s1.display();

        // Pointer
        pointerExample(&s1.marks[0]);

        // Recursion
        cout << "Factorial of 5: "
             << factorial(5) << endl;

        // Polymorphism
        Person *ptr = &s1;
        cout << "\nPolymorphism:" << endl;
        displayPerson(ptr);
    }
    else
    {
        cout << "Invalid choice";
    }

    return 0;
}
