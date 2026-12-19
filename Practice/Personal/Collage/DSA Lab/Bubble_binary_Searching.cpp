#include <iostream>
using namespace std;
// Program to apply Binary Search using bubble sort
void bubblesort(int a[], int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (a[j] > a[j + 1]) {
                int temp = a[j];
                a[j] = a[j + 1];
                a[j + 1] = temp;
            }
        }
    }
}

int binarysearch(int a[], int n, int key) {
    int s = 0, e = n - 1;

    while (s <= e) {
        int mid = (s + e) / 2;
        if (a[mid] == key) {
            return mid;
        } else if (a[mid] < key) {
            s = mid + 1;
        } else {
            e = mid - 1;
        }
    }
    return -1;
}

int main() {
    int n;
    cout<<"Enter Size of the array: "<<endl;
    cin >> n;

    int a[n];
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }

    bubblesort(a, n);

    for (int i = 0; i < n; i++) {
        cout << a[i] << " ";
    }
    cout << endl;

    int key;
    cout<<"Enter the Element You want to search : ";
    cin >> key;

    int result = binarysearch(a, n, key);
    if (result != -1) {
        cout << result;
    } else {
        cout << -1;
    }

    return 0;
}
