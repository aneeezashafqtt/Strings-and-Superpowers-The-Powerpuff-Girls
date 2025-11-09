#include <iostream>
#include <string>
using namespace std;

int main() {
    char codeArr[100];
    cout << "Enter secret code (as characters): ";
    cin >> codeArr;

    string codeStr = codeArr;  

    char backToArr[100];
    for (int i = 0; i < codeStr.size(); i++) {
        backToArr[i] = codeStr[i];
    }
    backToArr[codeStr.size()] = '\0';

    
    int power;
    cout << "Enter power level (int): ";
    cin >> power;

    string powerStr = to_string(power);

    char powerArr[100];
    for (int i = 0; i < powerStr.size(); i++) {
        powerArr[i] = powerStr[i];
    }
    powerArr[powerStr.size()] = '\0';

  
    string digits = "";
    for (int i = 0; codeArr[i] != '\0'; i++) {
        if (codeArr[i] >= '0' && codeArr[i] <= '9')
            digits += codeArr[i];
    }

    int numeric = 0;
    if (!digits.empty()) {
        numeric = stoi(digits); 
    }

   
    cout << "\nConverted to string: " << codeStr;
    cout << "\nConverted back to char[]: " << backToArr;
    cout << "\nPower level as string: " << powerStr;
    cout << "\nPower level as char[]: " << powerArr;
    cout << "\nCode \"" << digits << "\" converted to int = " << numeric;

  
    cout << "\nFinal Message:\nBlossom, Bubbles, and Buttercup's total power = "
        << power + numeric << endl;
    cout << "Townsville is safe again!" << endl;

    return 0;
}