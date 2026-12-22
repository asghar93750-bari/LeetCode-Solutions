#include <iostream>
#include <string>
using namespace std;
int main(){
    int count{0},totalma{0};
    int size{};
    cin>>size;
    string s[size];
    //loop for taking string arraay.
    for(int i=0;i<size;i++){
        cin>>s[i];
    }
    //loop for calcultation.
    for(int i=0;i<size;i++){
        for(int j=0;s[i].length();j++){
        if(s[i] == " "){
            count++;
        }
    }
   
}
    
};