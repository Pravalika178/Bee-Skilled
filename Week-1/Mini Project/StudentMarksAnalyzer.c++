#include <iostream>
using namespace std;

int main() {
    int n;

    cout << "Enter number of students: ";
    cin >> n;

    int marks[n];

    cout << "Enter student marks:\n";
    for(int i = 0; i < n; i++)
        cin >> marks[i];

    int sum = 0;

    for(int i = 0; i < n; i++)
        sum += marks[i];

    // Bubble Sort (Descending)
    for(int i = 0; i < n - 1; i++) {
        for(int j = 0; j < n - i - 1; j++) {
            if(marks[j] < marks[j + 1]) {
                swap(marks[j], marks[j + 1]);
            }
        }
    }

    cout << "\nMarks in Descending Order:\n";
    for(int i = 0; i < n; i++)
        cout << marks[i] << " ";

    cout << "\n\nTop 3 Marks:\n";

    int limit = (n < 3) ? n : 3;
    for(int i = 0; i < limit; i++)
        cout << marks[i] << " ";

    double average = (double)sum / n;

    cout << "\n\nAverage Score = " << average << endl;

    return 0;
}