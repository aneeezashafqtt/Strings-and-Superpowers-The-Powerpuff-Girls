#include <iostream>
#include <cstring>
using namespace std;

int main() {
    const int SIZE = 100;
    char firstName[SIZE];
    char lastName[SIZE];

    cout << "Name 1: ";
    cin.getline(firstName, SIZE);

    cout << "Name 2: ";
    cin.getline(lastName, SIZE);

    bool areSame = true;
    int i = 0;

    while (firstName[i] != '\0' || lastName[i] != '\0') {
        char c1 = firstName[i];
        char c2 = lastName[i];

        if (c1 >= 'A' && c1 <= 'Z') c1 = c1 + 32;
        if (c2 >= 'A' && c2 <= 'Z') c2 = c2 + 32;

        if (c1 != c2) {
            areSame = false;
            break;
        }
        i++;
    }

    cout << "Are they same? " << (areSame ? "true" : "false") << endl;

    char teamName[SIZE * 2];
    int pos = 0;

    for (i = 0; firstName[i] != '\0'; i++) {
        teamName[pos++] = firstName[i];
    }

    teamName[pos++] = ' ';

    for (i = 0; lastName[i] != '\0'; i++) {
        teamName[pos++] = lastName[i];
    }

    teamName[pos] = '\0'; 
    cout << "Team Name: " << teamName << endl;

    bool isPalindrome = true;
    int length = 0;

    while (teamName[length] != '\0') {
        length++;
    }

    for (int i = 0; i < length / 2; i++) {
        char left = teamName[i];
        char right = teamName[length - 1 - i];

        if (left >= 'A' && left <= 'Z') left = left + 32;
        if (right >= 'A' && right <= 'Z') right = right + 32;

        if (left != right) {
            isPalindrome = false;
            break;
        }
    }

    cout << "Palindrome check: " << (isPalindrome ? "palindrome" : "not palindrome") << endl;

    if (isPalindrome) {
        cout << "Mission Unlocked: Sugar, Spice & Everything Nice!" << endl;
    }

    cout << "--- Once again, the day is saved... thanks to the Powerpuff Girls ---" << endl;

    return 0;
}