#include <iostream>
using namespace std;

int main() {
    int angle1, angle2, angle3;

    cout << "Enter first angle: ";
    cin >> angle1;

    cout << "Enter second angle: ";
    cin >> angle2;

    // to Calculate third angle
    angle3 = 180 - (angle1 + angle2);

   // Validate inputs first
if (angle1 <= 0 || angle2 <= 0) {
    cout << "Invalid input. Angles must be positive numbers." << endl;
}
else if (angle1 + angle2 >= 180) {
    cout << "Invalid triangle. Sum of angles must be less than 180." << endl;
}
else {
    // Calculate third angle
    angle3 = 180 - (angle1 + angle2);

    // Check for right-angled triangle
    if (angle1 == 90 || angle2 == 90 || angle3 == 90) {
        cout << "The triangle is right-angle." << endl;
    } else {
        cout << "The triangle is NOT right-angle." << endl;
    }
}

    return 0;
}
