//make an class named assignment with an array named student take input of the marks of students in array , sort them and display them ;


#include<iostream>

using namespace std;

class Assignment
{
    int student[50],size , temp ;

public:
    Assignment(){
        size = 0;
    }

    void createAssignment()
    {
        cout << "enter the number of students: \n";
        cin>> size;
        cout << "enter the student marks: \n";
        for (int i = 0; i < size; i++)
        {
            cin>> student[i];
        }
        
    }

    void displaystudents(){
        if (size == 0)
        {
            cout<< "No record available";
        }
        
        for (int i = 0; i < size; i++)
        {
            cout << student[i] << " ";
        }
        
    }
    
    
    void swap(){ }    //willl think about making this for better practice later

    void bublesort(){
        int pass =0;
        int comparison=0, temp , swaps=0;
        for ( pass = 0; pass < size - 1; pass++)
        {
            for ( int j = 0; j <size - pass - 1 ; j++)
            {
                if (student[j]>student[j+1])
                {   comparison++;
                    temp = student[j];
                    student[j]= student[j+1];
                    student[j+1]= temp;
                    swaps++;
                }
                
            }
            
        }
            
    }

};


int main(){
    Assignment a;
    a.createAssignment();
    a.displaystudents();
    a.bublesort();
    cout << "\n after sorting the array is: ";
    a.displaystudents();
    return 0;

}