#include <iostream>
using namespace std;
// Count Time Complexity
int main() {
    int n=100, count = 0;
    for(int i=0; i<n; i++){
        for(int j=0; j<n; j++){
            count++;
        }
    }
    cout<<"count : "<<count<<endl; //Therefore Time Complexity is n^2
    return 0;
} 