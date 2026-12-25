#include <iostream>
using namespace std;

int main() 
{
    int n{},p_d{1},s_d{0};
    int digit;
    cin>>n;
    
    //loop for finding product of digit.
    while(n>0){
        digit=n%10;
        p_d*=digit;
        s_d+=digit;
        n/=10;
    }
    int final=p_d-s_d;
    cout<<"result: "<<final<<endl;
    return 0;
}