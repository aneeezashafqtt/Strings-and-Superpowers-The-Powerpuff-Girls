#include <iostream>
#include <cstring>
using namespace std;

int main() {
    const int SIZE = 500;
    char message[SIZE];
    char wordToRemove[50];

    cout << "Enter intercepted message: ";
    cin.getline(message, SIZE);

    int length = 0;
    for (int i = 0; message[i] != '\0'; i++) {
        length++;
    }
    cout << "Message length (manual): " << length << endl;

    cout << "Word to remove: ";
    cin.getline(wordToRemove, 50);

    char* found = strstr(message, wordToRemove);
    if (found != nullptr) {
        int removeLen = strlen(wordToRemove);
        int pos = found - message;

        for (int i = pos; i <= length - removeLen; i++) {
            message[i] = message[i + removeLen];
        }
    }
    cout << "After Removing Word: " << message << endl;

    for (int i = 0; message[i] != '\0'; i++) {
        if (message[i] >= 'A' && message[i] <= 'Z') {
            message[i] = message[i] + 32;
        }
        else if (message[i] >= 'a' && message[i] <= 'z') {
            message[i] = message[i] - 32;
        }
    }
    cout << "After Case Conversion: " << message << endl;

    cout << "Townsville Intelligence Report Generated" << endl;

    return 0;
}