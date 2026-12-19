#include <iostream>
using namespace std;

int main() {
    int n;

    cout << "Enter length of Array: " << endl;
    cin >> n;

    int arr[n];
    for(int i = 0; i < n; i++) {
        cout << "Enter Element " << i + 1 << ": ";
        cin >> arr[i];
    }

    int x;
    cout << "\nEnter Element to be Searched: " << endl;
    cin >> x;

    // FIX: Initialize position to -1
    int position = -1; 

    for(int i = 0; i < n; i++) {
        if(arr[i] == x) {
            position = i; // This stores the index (0, 1, 2...)
            break;
        }
    }

    if(position != -1) {
        // Human-friendly position is index + 1
        cout << "The Element is at position: " << position + 1 << endl;
    } else {
        cout << "Oops!! Element Not Found" << endl;
    }

    return 0;
}


// Correct Code

#include <iostream>
using namespace std;

int main() {
    int n;
    if (!(cin >> n)) return 0;

    // Use dynamic allocation for large n (up to 10^5) to avoid stack overflow
    int* arr = new int[n];

    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    int x;
    cin >> x;

    int position = -1;
    for (int i = 0; i < n; i++) {
        if (arr[i] == x) {
            position = i;
            break; // Stop at the first occurrence
        }
    }

    if (position != -1) {
        cout << position << endl;
    } else {
        cout << "Not found" << endl;
    }

    delete[] arr;
    return 0;
}