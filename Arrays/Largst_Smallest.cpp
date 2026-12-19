#include <iostream>
using namespace std;
int main() {
    int arr[] = {1,2,3,4,5};

    int search_ele;
    cin>>search_ele;
    int count = 0;
    bool found = false;

    for(int i=0; i<sizeof(arr); i++){
        if(search_ele == arr[i]){
            found = true;
        }else{
            count++;
        }
    }

    if(found){
        cout<<"The Element is at "<<count<<" position"<<endl;
    }else{

        cout<<"Element is't in the array"<<endl;
    }

}