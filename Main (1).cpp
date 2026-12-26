#include <iostream>
#include <cmath> 
using namespace std;
 
int main() 
{
    long double a, b, c, d; 
    cin >> a >> b >> c >> d;
    // Replaced the two loops with log math
    long double result1 = b * log(a);
    long double result2 = d * log(c);
    
    if (result1 > result2) {
        cout << "YES";
    } else {
        cout << "NO";
    }
    return 0;
}
