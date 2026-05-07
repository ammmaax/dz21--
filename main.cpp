#include <iostream>
using namespace std;

int main() {
    freopen("input.txt", "r", stdin);

    char ch;
    int lines = 0, spaces = 0, letters = 0, words = 0;
    bool inWord = false;

    while (cin.get(ch)) {
        if (ch == '\n') lines++;

        if (ch == ' ') spaces++;

        if ((ch >= 'A' && ch <= 'Z') || (ch >= 'a' && ch <= 'z'))
            letters++;

        if ((ch >= 'A' && ch <= 'Z') || 
            (ch >= 'a' && ch <= 'z') || 
            (ch >= '0' && ch <= '9')) 
        {
            if (!inWord) {
                words++;
                inWord = true;
            }
        } else {
            inWord = false;
        }
    }

    if (lines > 0) lines++;

    cout << "Кількість рядків: " << lines << endl;
    cout << "Кількість пробілів: " << spaces << endl;
    cout << "Кількість літер: " << letters << endl;
    cout << "Кількість слів: " << words << endl;

    return 0;
}