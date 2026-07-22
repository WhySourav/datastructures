#include<iostream>

const int MAX = 999;

class Library {
    int books[MAX];
    int size, key,status;
    public:
    Library() {
        size = 0;
        key = 0;
        status = -1;
    };
    void input(){
        std::cout << "enter the size of the librarry: \n";
        std::cin >> size;
        std::cout<< "enter the books\n";
        for (int i = 0; i < size; i++)
        {
            std::cin>> books[i];
        }};
    int linearsearch(int val){
        int i;
        key = val;
        for (int i = 0; i < size; i++)
        {
            if (books[i]==key){
                status= i;
                break;
            }
            
        }
        return status;
    };



};


int main(){
    int accession ;
    int result;
    Library lib;
    lib.input();
    std::cout<< "\nenter the book which you want to search:\n";
    std::cin >> accession;
    result = lib.linearsearch(accession);
    if (result<0){
        std::cout << "given accesion number was not found in the library\n";
    }else
    {
        std::cout<< "book was found in the library \n" <<result+1;
    }
    

}