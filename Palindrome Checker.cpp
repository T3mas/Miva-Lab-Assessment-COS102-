#include <iostream>
using namespace std;

int main() {
    int num, original, reversed = 0, remainder;

    cout << "Enter a number: ";
    cin >> num;

    original = num;

    // to Reverse the number entered
    while (num != 0) {
        remainder = num % 10;
        reversed = reversed * 10 + remainder;
        num = num / 10;
    }

    // to Check palindrome and display message
    if (original == reversed) {
        cout << original << " is a palindrome (true)." << endl;
    } else {
        cout << original << " is NOT a palindrome (false)." << endl;
    }

    return 0;
}
