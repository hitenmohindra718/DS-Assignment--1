#include <iostream>
using namespace std;
int main() {
    int r1, r2, c1, c2;
    cout << "\nEnter the number of rows of the first matrix: ";
    cin >> r1;
    cout << "\nEnter the number of columns of the first matrix: ";
    cin >> c1;
    cout << "\nEnter the number of rows of the second matrix: ";
    cin >> r2;
    cout << "\nEnter the number of columns of the second matrix: ";
    cin >> c2;
    // To Check if multiplication is possible
    if (c1 != r2) {
        cout << "Error: Number of columns in the first matrix must be equal to the number of rows in the second matrix." << endl;
        return 1;
    }
    int arr1[r1][c1], arr2[r2][c2];
    cout << "\nEnter first matrix:\n";
    for (int i = 0; i < r1; i++) {
        for (int j = 0; j < c1; j++) {
            cin >> arr1[i][j];
        }
    }
    cout << "\nEnter second matrix:\n";
    for (int i = 0; i < r2; i++) {
        for (int j = 0; j < c2; j++) {
            cin >> arr2[i][j]; // Corrected to arr2
        }
    }
    int arr3[r1][c2];
    for (int i = 0; i < r1; i++) {
        for (int j = 0; j < c2; j++) {
            arr3[i][j] = 0; // Initialize to zero
        }
    }
    // Matrix multiplication
    for (int i = 0; i < r1; i++) {
        for (int j = 0; j < c2; j++) {
            for (int k = 0; k < c1; k++) {
                arr3[i][j] += arr1[i][k] * arr2[k][j];
            }
        }
    }
    cout << "After multiplication, the resultant matrix is:\n";
    for (int i = 0; i < r1; i++) {
        for (int j = 0; j < c2; j++) {
            cout << "arr[" << i << "][" << j << "] = " << arr3[i][j] << "  ";
        }
        cout << endl;
    }
    return 0;
}