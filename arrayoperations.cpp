#include "iostream"

using namespace std;


class sarr{
    int a[50], n, pos ,val;
    public:
        void populateArray(){
            int i ;
            cout <<"\n enter the size of array ";
            cin >> n;
            cout<< "\n populate array: ";
            for (i=0;i<n; i++){
                cin>> a[i];
                }
        }

        void displayarray(){

            cout << "\n array contents :";
            int i;
            for (i=0; i <n;i++ ){
            cout << a[i]<<" ";
            }

        }

        void insertat(int pos, int val){
            int i =n;

            while (i-1 >= pos){
                a[i] = a[i-1];
                i--;
            }


            a[pos]= val;
            n= n+1;
        }

        void deleteat(int pos){
            int i ;
            i = pos+1;
            while (i<n){
                a[i-1]= a[i];
                i++;
            }
            n=n-1;

        }



        };


int main (){
    sarr obj;
    int pos;
    obj.populateArray();
    obj.displayarray();
    obj.insertat(0, 99);
    obj.displayarray();
    cout << "\n enter the index to delete the element ";
    cin >> pos;
    obj.deleteat(pos);
    obj.displayarray();


}
