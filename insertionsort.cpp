#include <iostream>
using namespace std;



void insertionsort(int arr[],int const size) {
    for (int i=1;i<size;i++) {
        const int current= arr[i];
        int j=i-1;
        while (j>=0 && arr[j]>current) {
            arr[j+1]=arr[j];
            j--;
        }
        arr[j+1] = current;
    }
}
void printarray(int arr[], const int size) {
    for (int i=0;i<size;i++) {
        cout<<arr[i]<<" ";
    }
}

int main() {
    int arr[50];
    int size;
    cout << "enter the size of the array: ";
     cin>>size;
    cout << "enter the elements od the array: ";
    for (int i=0;i<size;i++) {
        cin>>arr[i];
    }
    cout << "unsorteed array: " << endl;
    printarray(arr,size);

    insertionsort(arr,size);
    cout << "\n sorted array: \n";
    printarray(arr,size);
    return 0;
}

