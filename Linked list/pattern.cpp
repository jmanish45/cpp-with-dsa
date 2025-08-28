#include <iostream>
using namespace std;

int main() {
    int n = 4;  // Define the size of the pattern
    int arr[n][n];

    int num = 1;  // Start with 1
    
    // Filling the array with the required pattern
    for (int col = 0; col < n; col++) {
        int row = 0;
        int curr_col = col;
        while (curr_col >= 0) {
            arr[row++][curr_col--] = num++;
        }
    }
    for (int row = 1; row < n; row++) {
        int col = n - 1;
        int curr_row = row;
        while (curr_row < n) {
            arr[curr_row++][col--] = num++;
        }
    }

    // Printing the pattern
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cout << arr[i][j] << " ";
        }
        cout << endl;
    }

    return 0;
}
