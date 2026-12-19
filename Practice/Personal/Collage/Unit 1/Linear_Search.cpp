#include <iostream>
using namespace std;
int main() {
    int arr[] = {1,2,3,4,5};
    int n = 1 , count = 0;
    for(int i=0; i<5; i++){
        if(arr[i] != n){
            count++;
        }
    }
    cout<<count<<endl;
}