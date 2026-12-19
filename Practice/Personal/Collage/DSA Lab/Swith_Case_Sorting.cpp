#include <iostream>
using namespace std;

// Bubble Sort
void bubbleSort(int arr[], int n)
{   
    for(int i = 0; i < n - 1; i++)
    {
        for(int j = 0; j < n - i - 1; j++)
        {
            if(arr[j] > arr[j + 1])
            {
                swap(arr[j], arr[j + 1]);
            }
        }
    }
}

// Selection Sort
void selectionSort(int arr[], int n)
{
    for(int i = 0; i < n - 1; i++)
    {
        int minIndex = i;
        for(int j = i + 1; j < n; j++)
        {
            if(arr[j] < arr[minIndex])
            {
                minIndex = j;
            }
        }
        swap(arr[i], arr[minIndex]);
    }
}

// Insertion Sort
void insertionSort(int arr[], int n)
{
    for(int i = 1; i < n; i++)
    {
        int current = arr[i];
        int j = i - 1;

        while(j >= 0 && arr[j] > current)
        {
            arr[j + 1] = arr[j];
            j--;
        }
        arr[j + 1] = current;
    }
}

// Binary Search

int binarySearch(int arr[], int n, int key){
      int s =0 , e =n;
    while(s<=e){
        int mid = (s + e)/2;
        if(arr[mid] == key){
            return mid+1;
        }
        else if(arr[mid]<key){
            s = mid + 1;
        }
        else{
            e = mid - 1;
        }
    }
    return -1;
}

int main()
{
    int n;
    cout << "Enter Size of Array: ";
    cin >> n;   

    int arr[n];

    cout << "Enter Array Elements:\n";
    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }

   // Array Sort Cpntion
    bool isSorted = true;
    for (int i = 0; i < n - 1; i++)
    {
        if (arr[i] > arr[i + 1])
        {
            isSorted = false;
            break;
        }
    }

    if (isSorted)
        cout << "Array is already sorted"<<endl;
    else
        cout << "Array is not sorted"<<endl;

    cout << "\nChoose any algorithm to Sort this array"<<endl;
    cout << "1. Bubble Sort"<<endl;
    cout << "2. Selection Sort"<<endl;
    cout << "3. Insertion Sort"<<endl;
    
    int choice;
    cout << "Enter Your Choice: ";
    cin >> choice;

    switch (choice)
    {
        case 1:
            bubbleSort(arr, n);
            break;

        case 2:
            selectionSort(arr, n);
            break;

        case 3:
            insertionSort(arr, n);
            break;

        default:
            cout << "Invalid Choice!";
            return 0;
    }

    cout << "\nSorted Array:\n";
    for (int i = 0; i < n; i++)
    {
        cout << arr[i] << " ";
    }


    // Binary Search
    int key;
    cout<<"\nEnter Element to be Searched : "<<endl;
    cin>>key;


    int result = binarySearch(arr, n , key);
    cout<<key<<" is at position "<<result<<endl;
    return 0;
}
