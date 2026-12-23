#include <iostream>
using namespace std;
int main(){
    int num{},count{0};
    cin>>num;
    int digit{};
    int original=num;
    while(num>0){
        digit=num%10;
        if((digit!=0) && (original%digit==0)){
            count++;
        }
        num/=10;
    }
    cout<<count<<endl;
    return 0;
};
