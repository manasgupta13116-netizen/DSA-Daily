#include <iostream>
#include <string>
#include <cctype>
using namespace std;
int main() {
    string S = "AbcdEF";
    int ct=0;
    for(char a:S){
        if(isupper(a))
        ct++;
    }
    cout<<ct;
}