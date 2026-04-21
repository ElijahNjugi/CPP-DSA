#include <iostream>
using namespace std;

int main() {
    int numbers[5];
    int sum = 0;
    double average;

    // Input 5 values
    for (int i = 0; i < 5; i++) {
        cout << "Enter value " << i + 1 << ": ";
        cin >> numbers[i];
        sum = sum + numbers[i];
    }

    average = sum / 5.0;

    // Display average
    cout << "Average: " << average << endl;

    return 0;
}
