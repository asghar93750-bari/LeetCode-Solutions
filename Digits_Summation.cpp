#include <iostream>
using namespace std;
int main() 
{
    long long n{},m{};
    cin>>n>>m;

    int f_n=n%10;
    int s_m=m%10;
    int sum=f_n+s_m;
    cout<<sum;
    
    return 0;
};