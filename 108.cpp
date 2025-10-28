#include <iostream>
#include <string>
using namespace std;

int countVowels(const char* p) {
    int count = 0;
    while (*p != '\0') {
        char c = tolower(*p);
        if (c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u') {
            count++;
        }
        p++;
    }
    return count;
}

int main() {
    string s;
    getline(cin, s);
    cout << "Number of vowels: " << countVowels(s.c_str()) << endl;
    return 0;
}

