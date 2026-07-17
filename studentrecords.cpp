//Student Record Management System using Arrays
//Scenario
//A university maintains the roll numbers of students admitted to different sections using arrays. During the admission process, new students join, some students withdraw, and occasionally two sections are merged into a single section. The university requires a program to efficiently manage these operations.
//Problem Statement
//Develop a menu-driven C++ program to perform the following operations on one-dimensional arrays:
//• Insert a new student roll number at the beginning, end or any specified position.
//• Delete a student roll number from a specified position.
//• Merge the records of two sections into a single array.
//• Display the updated list after every operation.


#include <iostream>
using namespace std;

class StudentSection
{
private:
    static const int MAX = 100;
    int rollNo[MAX];
    int size;

public:
    StudentSection()
    {
        size = 0;
    }

    void createSection()
    {
        cout << "Enter number of students: ";
        cin >> size;

        cout << "Enter Roll Numbers:\n";

        for (int i = 0; i < size; i++)
            cin >> rollNo[i];
    }

    void display()
    {
        if (size == 0)
        {
            cout << "\nNo student records available.\n";
            return;
        }

        cout << "\nStudent Roll Numbers:\n";

        for (int i = 0; i < size; i++)
            cout << rollNo[i] << " ";

        cout << endl;
    }

    void insertBeginning(int value)
    {
        int i;
        if (size == MAX)
        {
            cout << "Section is Full.\n";
            return;
        }

        for (i = size; i > 0; i--)
            rollNo[i] = rollNo[i - 1];

        rollNo[0] = value;
        size++;

        cout << "\nRecord Inserted Successfully.\n";
    }

    void insertEnd(int value)
    {
        if (size == MAX)
        {
            cout << "Section is Full.\n";
            return;
        }

        rollNo[size] = value;
        size++;

        cout << "\nRecord Inserted Successfully.\n";
    }

    void insertPosition(int value, int pos)
    {
        int i;
        if (size == MAX)
        {
            cout << "Section is Full.\n";
            return;
        }

        if (pos < 1 || pos > size + 1)
        {
            cout << "Invalid Position.\n";
            return;
        }

        for (i = size; i >= pos; i--)
            rollNo[i] = rollNo[i - 1];

        rollNo[pos - 1] = value;
        size++;

        cout << "\nRecord Inserted Successfully.\n";
    }

    void deletePosition(int pos)
    {
        int i;
        if (size == 0)
        {
            cout << "Section is Empty.\n";
            return;
        }

        if (pos < 1 || pos > size)
        {
            cout << "Invalid Position.\n";
            return;
        }

        for (i = pos - 1; i < size - 1; i++)
            rollNo[i] = rollNo[i + 1];

        size--;

        cout << "\nRecord Deleted Successfully.\n";
    }

    void merge(StudentSection sectionB)
    {
        int merged[MAX];
        int k = 0;

        for (int i = 0; i < size; i++)
            merged[k++] = rollNo[i];

        for (int i = 0; i < sectionB.size; i++)
            merged[k++] = sectionB.rollNo[i];

        cout << "\nMerged Student Records:\n";

        for (int i = 0; i < k; i++)
            cout << merged[i] << " ";

        cout << endl;
    }
};

int main()
{
    StudentSection sectionA, sectionB;

    int choice, value, position;

    cout << "Create Section A\n";
    sectionA.createSection();

    do
    {
        cout << "\n========== Student Record Management ==========\n";
        cout << "1. Insert at Beginning\n";
        cout << "2. Insert at End\n";
        cout << "3. Insert at Specific Position\n";
        cout << "4. Delete from Position\n";
        cout << "5. Merge with Another Section\n";
        cout << "6. Display Student Records\n";
        cout << "7. Exit\n";

        cout << "\nEnter your Choice: ";
        cin >> choice;

        switch (choice)
        {
        case 1:
            cout << "Enter Roll Number: ";
            cin >> value;
            sectionA.insertBeginning(value);
            sectionA.display();
            break;

        case 2:
            cout << "Enter Roll Number: ";
            cin >> value;
            sectionA.insertEnd(value);
            sectionA.display();
            break;

        case 3:
            cout << "Enter Position: ";
            cin >> position;
            cout << "Enter Roll Number: ";
            cin >> value;
            sectionA.insertPosition(value, position);
            sectionA.display();
            break;

        case 4:
            cout << "Enter Position to Delete: ";
            cin >> position;
            sectionA.deletePosition(position);
            sectionA.display();
            break;

        case 5:
            cout << "\nCreate Section B\n";
            sectionB.createSection();
            sectionA.merge(sectionB);
            break;

        case 6:
            sectionA.display();
            break;

        case 7:
            cout << "\nThank You!\n";
            break;

        default:
            cout << "\nInvalid Choice.\n";
        }

    } while (choice != 7);

    return 0;
}
