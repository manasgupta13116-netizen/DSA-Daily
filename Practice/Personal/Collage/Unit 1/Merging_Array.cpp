#include <iostream>
using namespace std;
int main() {
    // Merging Two Arrays
    int k=0;
    int arr1[] = {1,2,3,4,5};
    int arr2[] = {6,7,8,9,10};
    int c[10];
    
    // adding first array to final array
    for(int i=0; i<=4;i++){
        c[k] = arr1[i]; //k=4 , i=4
        k++;
    }

    // adding Second array to final array
    for(int i=0; i<=4;i++){
        c[k] = arr2[i]; //i= 0, k= 4
        k++;
    }

    // Printing the Merged arrayhh
    for(int i=0; i<=9;i++){
        cout<<c[i]<< " ";
    }



}