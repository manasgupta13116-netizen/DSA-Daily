// Online C++ compiler (editor)
// Write and run C++ online using this editor.

#include <iostream>
#include <vector>
using  namespace std;
int main() {
   vector<int> v = {1,2,9};

    for(int i= v.size() - 1; i>=0; i--){
        if(v[i] < 9){
            v[i] = v[i]  + 1;
            break;
        }
        else{
            v[i] = 0;
        }
    }
    if(v[0] == 0){
    v.insert(v.begin(), 1);
    }

    // Printing 
    for(int i=0; i<v.size(); i++){
        cout<<v[i]<<" ";
    }
   
    return 0;
}
