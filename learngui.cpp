#include <iostream>
using namespace std;



void drawverticalline(){
    cout<<"\t";
    cout <<char(179);
    for(int i =0;i<10;i++){
        cout << " ";
    }
    cout << char(179);
}

int main()
{

cout << "\n\n\t";
int ucl =218, ucr = 191, hl=196;
cout << char(ucl);
for(int i =0;i<10;i++){
cout << char(hl);
}

cout << char(ucr);
for(int i = 0; i < 15; i++) {
    cout<<"\n";
    drawverticalline();

}

}
