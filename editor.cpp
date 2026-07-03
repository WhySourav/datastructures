#include <iostream>



class editor{
    private:
        std::string text;
        int cursor;
    public:
        editor() : text(""), cursor(0) {}

        void insert(char c) {
            text.insert(cursor, 1, c);
            cursor++;
        }

        void deleteChar() {
            if (cursor > 0) {
                text.erase(cursor - 1, 1);
                cursor--;
            }
        }

        void moveCursor(int offset) {
            cursor += offset;
            if (cursor < 0) cursor = 0;
            if (cursor > text.length()) cursor = text.length();
        }

        std::string getText() {
            return text;
        }

};
int newnumber(){

}



int main () {
    editor e;
    std::string name;
    std::cout << "enter your name: ";
    std::cin >> name ;


    return 0;
}
