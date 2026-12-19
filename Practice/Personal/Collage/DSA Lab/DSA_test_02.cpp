#include <iostream>
using namespace std;
int main() {
    int a[] = {8,2,5,1,7,9,3};
    int sum = 0;

    for(int i=0; i<7; i++){
        if(i%2 == 0 && a[i]%2 != 0){
            sum += a[i];
        }
}
    cout<<"The Sum of the Element"<<sum<<endl;
    return 0;
}