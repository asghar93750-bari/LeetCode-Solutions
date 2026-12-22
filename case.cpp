#include <iostream>
#include <string>
using namespace std;
int main(){
    string s{};
    cin>>s;
 int changes = 0;
        
        // Start from index 1 and compare each character with the previous one
        for (int i = 1; i < s.length(); i++) {
            // Convert both characters to lowercase before comparing
            if (tolower(s[i]) != tolower(s[i - 1])) {
                changes++;
            }
        }
        
        return changes;
    };
