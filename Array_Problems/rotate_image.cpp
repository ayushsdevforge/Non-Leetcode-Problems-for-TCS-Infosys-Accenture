#include <algorithm>
#include <iostream>
#include <vector>
using namespace std;

void rotateMatrixBrute(vector<vector<int>>& matrix) {
        int n = matrix.size();
        vector<vector<int>> temp(n, vector<int>(n));
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < n; j++) {
                temp[j][n - 1 - i] = matrix[i][j];
            }
        }
        matrix = temp;
    }


    void rotateMatrix(vector<vector<int>>& matrix) {
        int n = matrix.size();
        for (int i = 0; i < n; i++) {
            for (int j = i + 1; j < n; j++) {
                swap(matrix[i][j], matrix[j][i]);
            }
        }
        for (int i = 0; i < n; i++) {
            reverse(matrix[i].begin(), matrix[i].end());
        }
    }

int main() {
    vector<int> arr = {12, 3, 5, 7, 19, 3, 12};
    cout << "Original array: ";
    for (int x : arr) cout << x << " ";
    cout << "\n";

    rotateMatrixBrute(arr, 2);
    cout << "After rotateMatrixBrute: ";
    for (int x : arr) cout << x << " ";
    cout << "\n";
    rotateMatrix(arr, 2);
    cout << "After rotateMatrix: ";
    for (int x : arr) cout << x << " ";
    cout << "\n";
    return 0;
}
