#include <iostream>
#include <string>
using namespace std;
int main(){
    bool check=true;
    string s{};
    cin>>s;
    int length=s.length();
    if(length<27){
        cout<<"false"<<endl;
    }else{
        for(int i=0;i<length;i++){
            if((s[i]>='a')&&(s[i]<='z')){
                check=true;
            }
        }
        cout<<check;
    }
    return 0;
};