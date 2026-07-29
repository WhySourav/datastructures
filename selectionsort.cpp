// practicing and learning about selection sort i know this isnt the best practice but i'll just learn it first and then make it better later on when ill come back t this;



#include <iostream>


using namespace std;


void swap(int &a, int &b)
{
    int temp = a;
    a = b;
    b = temp;
}


void selectionsort(int arr[], int size)
{   
    for (int i = 0; i < size- 1; i++)
    {      
        int minvalue =i;
        for (int j = i+ 1; j < size; j++)
        {
            if (arr[j]< arr[minvalue])
            {
                minvalue=j;
            }
            
        }
        swap(arr[i], arr[minvalue]);
    }
    


}

void displayarray(int arr[],int size){
        for (int i = 0; i < size; i++)
        {
            cout<< arr[i] << " ";
        }
        
}

int main(){
    int newarr[10], size;
    cout<< "\nenter the size of the array: \n";
    cin>> size;
    for (int i = 0; i < size; i++)
    {
        cin>> newarr[i];
    }
    displayarray(newarr,size);
    selectionsort(newarr, size);
    cout << "\nsorted array: \n";
    displayarray(newarr, size);
    
    return 0;
}