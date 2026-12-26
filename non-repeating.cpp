#include <iostream>
#include <string>
using namespace std;

int main()
{
    string s = "loveleetcode";
    // Outer loop: select one character
    for(int i = 0; i < s.length(); i++)
    {
        bool flag = true;
        // Inner loop: compare with other characters
        for(int j = 0; j < s.length(); j++)
        {
            if(i != j && s[i] == s[j])
            {
                flag = false;
                break;
            }
        }
        // If character is unique
        if(flag)
        {
            cout << i;
            break;
        }
    }
    return 0;
}