#include <iostream>
using namespace std;





int main(){
    int arr[20],temp,size;
    cout<< "enter the size of array: ";
    cin>> size ;
    cout << "populate array:\n ";
    for (int i = 0; i < size; i++)
    {
        cin>> arr[i];
    }
    //sorting with buble sort 
    for (int i = 0; i < size; i++)
    {
        for ( int j = 0; j < size - i- 1; j++)
        {
            if (arr[j]> arr[j+1])
            {
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
                cout << "sorted array is: \n";
                for (int i = 0; i < size; i++)  
                {
                    cout << arr[i] << " ";
                } 
            }
            
        }
        
    }
    




}