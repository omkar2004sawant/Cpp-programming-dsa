#include<iostream>
#include<string>
using namespace std;

void printsubset(string ans, string original) {
    if(original == "") { // fix 1: should check for empty string, not a space
        cout << ans << endl;
        return;
    }
    char ch = original[0];
    printsubset(ans, original.substr(1));      // exclude current character
    printsubset(ans + ch, original.substr(1)); // include current character
}

int main() {
    string s = "abc";
    printsubset("", s); // fix 2: initial ans should be an empty string, not a space
}
