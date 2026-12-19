#include <iostream>
using namespace std;

void printUnique(int arr[], int size) {
    for (int i = 0; i < size; i++) {
        int count = 0;
        for (int j = 0; j < size; j++) {
            if (arr[i] == arr[j]) {
                count++;
            }
        }
        if (count == 1) {
            cout << arr[i] << " ";
        }
    }
}

int main() {
    int arr[] = {1, 2, 3, 13, 3, 1, 2};
    printUnique(arr, sizeof(arr) / sizeof(arr[0]));
}