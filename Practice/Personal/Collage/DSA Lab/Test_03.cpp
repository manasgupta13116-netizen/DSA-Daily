#include <iostream>
#include <cctype>
#include <string>

using namespace std;

int main() {
    string s; // Example input
    cout<<"Enter a passowrd"<<endl;
    cin>>s;
    string sp = "!@#$%^&*()"; 
    
    bool dig = false, low = false, up = false, special = false;

    for(char a : s) {
        if(isdigit(a)){
            dig = true;
        } 
        else if(islower(a)){
            low = true;
        }
        else if(isupper(a)){ 
            up = true;
        }
        else if(sp.find(a) != string::npos) {
            special = true;
        }
    }

    int missingCount = 0;
    if(!dig) {
        missingCount++;
    }
    if(!low) {
        missingCount++;
    }
    if(!up) {
        missingCount++;
    }
    if(!special) {
        missingCount++;
    }

    cout << "Criteria missing: " << missingCount << endl;
    return 0;
}